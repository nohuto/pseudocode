/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z @ 0x6991E5D1
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z @ 0x6991E35C (-SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z.c)
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YGJPAUHBITMAP__@@PA_N@Z @ 0x6991E6B0 (-_DoesBitmapHaveAlpha@@YGJPAUHBITMAP__@@PA_N@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ScaleBitmap@@YGJPAUHBITMAP__@@IPAPAU1@@Z @ 0x69AA6314 (-_ScaleBitmap@@YGJPAUHBITMAP__@@IPAPAU1@@Z.c)
 */

int __userpurge CreateBitmapFromIconWithAlpha@<eax>(int a1@<edx>, HICON a2@<ecx>, HBITMAP a3, int a4, HBITMAP *a5)
{
  int v6; // ecx
  HBITMAP hbmColor; // eax
  int HaveAlpha; // eax
  signed int BitmapFromIcon; // esi
  signed int LastError; // eax
  bool v12; // sf
  HBITMAP v13; // [esp+0h] [ebp-54h]
  bool *v14; // [esp+4h] [ebp-50h]
  _DWORD v15[2]; // [esp+10h] [ebp-44h] BYREF
  HICON v16; // [esp+18h] [ebp-3Ch]
  char v17; // [esp+1Fh] [ebp-35h]
  ICONINFO piconinfo; // [esp+20h] [ebp-34h] BYREF

  v16 = a2;
  *(_DWORD *)a3 = 0;
  if ( GetIconInfo(a2, &piconinfo) )
  {
    hbmColor = piconinfo.hbmColor;
    LOBYTE(v6) = 0;
    v17 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(v13, v14);
      LOBYTE(v6) = v17;
      BitmapFromIcon = HaveAlpha;
      hbmColor = piconinfo.hbmColor;
    }
    else
    {
      BitmapFromIcon = 0;
    }
    if ( BitmapFromIcon >= 0 )
    {
      v15[0] = a1;
      v15[1] = a1;
      BitmapFromIcon = CreateBitmapFromIcon(v16, 0, v6, v15, a3);
      hbmColor = piconinfo.hbmColor;
    }
    if ( hbmColor )
      DeleteObject(hbmColor);
    DeleteObject(piconinfo.hbmMask);
  }
  else
  {
    LastError = GetLastError();
    BitmapFromIcon = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      BitmapFromIcon = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      return -2147467259;
  }
  return BitmapFromIcon;
}
