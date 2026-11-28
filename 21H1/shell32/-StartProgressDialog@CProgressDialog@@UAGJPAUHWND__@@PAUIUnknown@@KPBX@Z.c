/*
 * XREFs of ?StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@PAUIUnknown@@KPBX@Z @ 0x69BC08D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?Initialize@CProgressDialog@@UAGJKPBG0@Z @ 0x69BBFCC0 (-Initialize@CProgressDialog@@UAGJKPBG0@Z.c)
 *     ?_BeginAction@CProgressDialog@@AAEJK@Z @ 0x69BC0FE4 (-_BeginAction@CProgressDialog@@AAEJK@Z.c)
 */

int __stdcall CProgressDialog::StartProgressDialog(
        CProgressDialog *this,
        HWND a2,
        struct IUnknown *a3,
        char a4,
        const void *a5)
{
  int v5; // eax
  int v6; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  int *v9; // [esp+4h] [ebp-8h]
  unsigned __int16 v10[2]; // [esp+8h] [ebp-4h] BYREF

  v5 = dword_69D47AA4;
  v6 = -2147418113;
  if ( !dword_69D47AA4 )
  {
    *(_DWORD *)v10 = 0;
    SHRegGetBOOLWithREGSAM(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      HKEY_LOCAL_MACHINE,
      (const WCHAR *)&stru_6988B2F4,
      0,
      v10,
      v8,
      v9);
    v5 = (*(_DWORD *)v10 == 0) + 1;
    dword_69D47AA4 = v5;
  }
  if ( v5 == 1 )
    return 0;
  if ( !*((_DWORD *)this + 30) )
  {
    v6 = 0;
    if ( !*((_DWORD *)this + 32) )
    {
      v6 = CProgressDialog::Initialize((CProgressDialog *)((char *)this + 12), a4 & 9, 0, 0);
      if ( v6 >= 0 )
      {
        *((_DWORD *)this + 21) = a4 & 4;
        *((_DWORD *)this + 12) = a2;
        return CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 4), a4 & 0x7F);
      }
    }
  }
  return v6;
}
