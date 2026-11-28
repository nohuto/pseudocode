/*
 * XREFs of ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802A73D0
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x1802A6F90 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802A72C0 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180026078 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802A7BA0 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802A7E28 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocHandler::UpdatePromptCountInternal(__int64 a1, int a2, const unsigned __int16 *a3)
{
  unsigned int v5; // esi
  char v6; // r12
  signed int PromptCountAndKey; // r15d
  unsigned int v8; // ebx
  int (__fastcall *v9)(__int64, __int64 *); // rbx
  __int64 v10; // r8
  LPCWCH *v11; // rbx
  __int64 v12; // r8
  unsigned int v14; // [rsp+28h] [rbp-D8h]
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v20[264]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v6 = 0;
  PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(
                        a3,
                        *(const unsigned __int16 **)(a1 + 96),
                        &v15,
                        &hKey,
                        v20,
                        v14);
  if ( PromptCountAndKey < 0 )
    return (unsigned int)PromptCountAndKey;
  *(_BYTE *)(a1 + 256) = 1;
  v8 = v15;
  if ( v15 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
LABEL_8:
        PromptCountAndKey = SHRegSetDWORD(hKey, 0LL, v20, v8);
        goto LABEL_9;
      }
    }
    else
    {
      v6 = 1;
    }
    v8 = 0;
    goto LABEL_8;
  }
LABEL_9:
  if ( PromptCountAndKey >= 0 && !v8 )
    *(_BYTE *)(a1 + 257) = 0;
  RegCloseKey(hKey);
  if ( PromptCountAndKey >= 0 && v6 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    if ( v9(a1 + 16, &v17) >= 0 )
    {
      CAssocHandler::s_AdjustPromptCount(*(_QWORD *)(a1 + 96), v17, v10, 4096LL);
      if ( IsBrowserExtension(*(LPCWCH *)(a1 + 96)) )
      {
        v11 = (LPCWCH *)&c_rgszBrowserExts;
        do
        {
          if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 96), -1, *v11, -1, 1) != 2 )
            CAssocHandler::s_AdjustPromptCount(*v11, v17, v12, 0LL);
          ++v5;
          ++v11;
        }
        while ( v5 < 2 );
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  return (unsigned int)PromptCountAndKey;
}
