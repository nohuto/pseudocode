/*
 * XREFs of ?GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804CC440
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x180018A30 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x180051710 (SHCreateDefaultContextMenu.c)
 *     AssocCreateForClasses @ 0x180056FF0 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804CB3FC (-CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetString@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1804CD694 (-_GetString@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int String; // edi
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-11h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-9h] BYREF

  String = -2147467262;
  v8 = *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1 - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1 == *(_QWORD *)&riid->Data1 )
    v8 = *(_QWORD *)GUID_0000010e_0000_0000_c000_000000000046.Data4 - *(_QWORD *)riid->Data4;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(this + 72), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v10 = *(_QWORD *)&GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1.Data1 == *(_QWORD *)&riid->Data1 )
      v10 = *(_QWORD *)GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1.Data4 - *(_QWORD *)riid->Data4;
    if ( !v10 )
      goto LABEL_21;
    v11 = *(_QWORD *)&GUID_000214fa_0000_0000_c000_000000000046.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&GUID_000214fa_0000_0000_c000_000000000046.Data1 == *(_QWORD *)&riid->Data1 )
      v11 = *(_QWORD *)GUID_000214fa_0000_0000_c000_000000000046.Data4 - *(_QWORD *)riid->Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57.Data1 == *(_QWORD *)&riid->Data1 )
        v12 = *(_QWORD *)GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57.Data4 - *(_QWORD *)riid->Data4;
      if ( !v12 )
      {
        rgClasses.ac = ASSOCCLASS_FOLDER;
        *(_OWORD *)&rgClasses.hkClass = 0LL;
        return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
      }
      v13 = *(_QWORD *)&GUID_000214e4_0000_0000_c000_000000000046.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&GUID_000214e4_0000_0000_c000_000000000046.Data1 == *(_QWORD *)&riid->Data1 )
        v13 = *(_QWORD *)GUID_000214e4_0000_0000_c000_000000000046.Data4 - *(_QWORD *)riid->Data4;
      if ( !v13 )
      {
        pdcm.pcmcb = 0LL;
        pdcm.pidlFolder = 0LL;
        pdcm.hwnd = a2;
        pdcm.cidl = 1;
        pdcm.apidl = a4;
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 24));
        return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
    }
    else
    {
LABEL_21:
      String = CHomeGroupUserFolder::_GetString(
                 (CHomeGroupUserFolder *)(this - 24),
                 (const struct _ITEMID_CHILD *)*a4,
                 &PKEY_ParsingName,
                 (unsigned __int16 **)&pv);
      if ( String >= 0 )
      {
        String = CHomeGroupMachineImage_CreateInstance((const unsigned __int16 *)pv, riid, ppv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)String;
}
