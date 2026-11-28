/*
 * XREFs of ?Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z @ 0x69C1FB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CreateSingleIconImageList@20 @ 0x69AA645C (_CreateSingleIconImageList@20.c)
 *     ?CalculateImageOverlaySideLengthForDPI@@YGHHH@Z @ 0x69AC82CF (-CalculateImageOverlaySideLengthForDPI@@YGHHH@Z.c)
 *     ?SnapIconSize@@YGKK@Z @ 0x69C200E5 (-SnapIconSize@@YGKK@Z.c)
 */

int __stdcall CIconOverlayAdorner::Draw(CIconOverlayAdorner *this, HDC a2)
{
  int v2; // esi
  signed int v3; // eax
  UINT DpiForSystem; // eax
  int v5; // edi
  int v6; // ecx
  int v7; // esi
  unsigned int v8; // eax
  bool v9; // sf
  int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  size_t v14; // [esp-4h] [ebp-80h]
  unsigned int v15; // [esp+0h] [ebp-7Ch]
  int *v16; // [esp+0h] [ebp-7Ch]
  int *v17; // [esp+4h] [ebp-78h]
  unsigned int v18; // [esp+14h] [ebp-68h] BYREF
  unsigned int v19; // [esp+18h] [ebp-64h]
  unsigned int v20[2]; // [esp+1Ch] [ebp-60h] BYREF
  int v21; // [esp+24h] [ebp-58h]
  HDC v22; // [esp+28h] [ebp-54h]
  unsigned int v23; // [esp+2Ch] [ebp-50h]
  unsigned int v24; // [esp+30h] [ebp-4Ch]
  int v25; // [esp+44h] [ebp-38h]
  int v26; // [esp+48h] [ebp-34h]
  int v27; // [esp+4Ch] [ebp-30h]
  HICON hIcon; // [esp+60h] [ebp-1Ch] BYREF
  int v29; // [esp+64h] [ebp-18h] BYREF
  void *ppvObj[4]; // [esp+68h] [ebp-14h] BYREF
  int v31; // [esp+78h] [ebp-4h]

  v2 = *((_DWORD *)this + 8) - *((_DWORD *)this + 6);
  if ( v2 <= *((_DWORD *)this + 9) - *((_DWORD *)this + 7) )
    v2 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v2 >= 3 * GetSystemMetrics(11) / 2 )
  {
    DpiForSystem = GetDpiForSystem();
    v3 = CalculateImageOverlaySideLengthForDPI(v2, DpiForSystem) / 2;
  }
  else
  {
    v3 = -1;
  }
  v5 = 0;
  v19 = v3;
  ppvObj[0] = 0;
  v31 = 0;
  if ( v3 != -1 )
  {
    v6 = *((_DWORD *)this + 8) - *((_DWORD *)this + 6);
    if ( v6 >= *((_DWORD *)this + 9) - *((_DWORD *)this + 7) )
      v6 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
    if ( v3 <= v6
      && SHGetImageList(-1, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppvObj) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int))(*(_DWORD *)ppvObj[0] + 128))(
           *(_DWORD *)(*(_DWORD *)ppvObj[0] + 128),
           ppvObj[0],
           v19,
           v19) >= 0 )
    {
      v7 = 0;
      hIcon = 0;
      v29 = 0;
      LOBYTE(v31) = 1;
      v18 = SnapIconSize(v15);
      SHLogicalToPhysicalDPI((int *)&v18, 0, v16, v17);
      v8 = v19;
      if ( v18 != v19 )
      {
        v9 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, HICON *))(*(_DWORD *)ppvObj[0] + 40))(
               *(_DWORD *)(*(_DWORD *)ppvObj[0] + 40),
               ppvObj[0],
               *((_DWORD *)this + 10),
               0x10000,
               &hIcon) < 0;
        v8 = v19;
        if ( !v9 )
        {
          CreateSingleIconImageList((int)hIcon, 33, &v29, v19, v19);
          DestroyIcon(hIcon);
          v7 = v29;
          v8 = v19;
        }
        v5 = 0;
      }
      v10 = *((_DWORD *)this + 11);
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v29);
          v5 = -2147024809;
          goto LABEL_25;
        }
        v11 = *((_DWORD *)this + 9) - v8;
      }
      else
      {
        v11 = *((_DWORD *)this + 7);
      }
      v19 = v11;
      v12 = *((_DWORD *)this + 8) - v8;
      v20[0] = 68;
      LODWORD(v14) = 64;
      v18 = v12;
      memset(&v20[1], 0, v14);
      v22 = a2;
      v23 = v18;
      v24 = v19;
      v25 = -16777216;
      v26 = -16777216;
      v27 = 262145;
      if ( v7 )
      {
        v21 = 0;
        (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v7 + 32))(
          *(_DWORD *)(*(_DWORD *)v7 + 32),
          v7,
          v20);
      }
      else
      {
        v21 = *((_DWORD *)this + 10);
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvObj[0] + 32))(
          *(_DWORD *)(*(_DWORD *)ppvObj[0] + 32),
          ppvObj[0],
          v20);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v29);
    }
  }
LABEL_25:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvObj);
  return v5;
}
