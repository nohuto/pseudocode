/*
 * XREFs of _EnumShellItemsFromHDROPDataObject@8 @ 0x69A644F6
 * Callers:
 *     _EnumShellItemsFromUnknown@8 @ 0x69A646B5 (_EnumShellItemsFromUnknown@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CEnumShellItemsFromHDROP@@QAEJPAUHDROP__@@@Z @ 0x69A5E8BB (-Initialize@CEnumShellItemsFromHDROP@@QAEJPAUHDROP__@@@Z.c)
 *     ?Release@CEnumShellItemsFromHDROP@@UAGKXZ @ 0x69A600D0 (-Release@CEnumShellItemsFromHDROP@@UAGKXZ.c)
 */

int __fastcall EnumShellItemsFromHDROPDataObject(void *a1, void **ppv)
{
  int v3; // edi
  LPVOID *v4; // eax
  LPVOID *v5; // esi
  unsigned int v7[5]; // [esp+Ch] [ebp-24h] BYREF
  STGMEDIUM v8; // [esp+20h] [ebp-10h] BYREF

  v7[1] = 0;
  v7[3] = -1;
  v8.tymed = 0;
  *ppv = 0;
  v8.hBitmap = 0;
  v8.pUnkForRelease = 0;
  LOWORD(v7[0]) = 15;
  v7[2] = 1;
  v7[4] = 1;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, STGMEDIUM *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         v7,
         &v8);
  if ( v3 >= 0 )
  {
    v3 = -2147024882;
    v4 = (LPVOID *)operator new(0x10u);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 0;
      v4[3] = 0;
      *v4 = &CEnumShellItemsFromHDROP::`vftable';
      v4[1] = (LPVOID)1;
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      v3 = CEnumShellItemsFromHDROP::Initialize(v5, v8.hBitmap);
      if ( v3 >= 0 )
        v3 = QISearch(v5, &stru_6981CC64, &_GUID_70629033_e363_4a28_a567_0db78006e6d7, ppv);
      CEnumShellItemsFromHDROP::Release((CEnumShellItemsFromHDROP *)v5);
    }
    ReleaseStgMedium(&v8);
  }
  return v3;
}
