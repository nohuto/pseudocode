/*
 * XREFs of ClearQuickLinksForShare @ 0x1801CE9D4
 * Callers:
 *     ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AAAC0 (-SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800AACA0 (-Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1801CE710 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 ClearQuickLinksForShare()
{
  SIZE_T v0; // rbx
  HRESULT Instance; // edi
  SIZE_T v2; // rcx
  unsigned int i; // r14d
  int v4; // eax
  signed int v5; // esi
  HGLOBAL v6; // rdi
  _BYTE v8[16]; // [rsp+48h] [rbp-19h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-9h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp+67h] BYREF

  v0 = 0LL;
  dwBytes = 0LL;
  Instance = CoCreateInstance(
               &GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
               0LL,
               3u,
               &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
               (LPVOID *)&dwBytes);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(SIZE_T, __int64, __int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)dwBytes + 80LL))(
                     dwBytes,
                     100LL,
                     1LL,
                     -2147483647LL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SharingMFU",
                     0LL),
        Instance < 0) )
  {
    v2 = dwBytes;
  }
  else
  {
    v0 = dwBytes;
    v2 = 0LL;
  }
  if ( v2 )
  {
    dwBytes = 0LL;
    (*(void (__fastcall **)(SIZE_T))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( Instance >= 0 )
  {
    for ( i = 99; (i & 0x80000000) == 0; --i )
    {
      memset_0(v8, 0, 0x58uLL);
      v4 = (*(__int64 (__fastcall **)(SIZE_T, _QWORD, _QWORD, SIZE_T *))(*(_QWORD *)v0 + 64LL))(v0, i, 0LL, &dwBytes);
      v5 = v4 < 0;
      if ( v4 >= 0 )
      {
        v6 = GlobalAlloc(0x40u, (unsigned int)dwBytes);
        v5 = v6 == 0LL ? 0x8007000E : 0;
        if ( v6 )
        {
          v5 = (*(__int64 (__fastcall **)(SIZE_T, _QWORD, HGLOBAL, _QWORD))(*(_QWORD *)v0 + 56LL))(
                 v0,
                 i,
                 v6,
                 (unsigned int)dwBytes);
          if ( v5 >= 0 )
            v5 = DeserializeQuickLink(v6, (struct QUICK_LINK_INFO_PRIV *)v8);
        }
        GlobalFree(v6);
      }
      if ( v5 >= 0 )
      {
        if ( lpFileName )
          DeleteFileW(lpFileName);
        (*(void (__fastcall **)(SIZE_T, _QWORD))(*(_QWORD *)v0 + 72LL))(v0, i);
      }
    }
  }
  if ( v0 )
    (*(void (__fastcall **)(SIZE_T))(*(_QWORD *)v0 + 16LL))(v0);
  return 0LL;
}
