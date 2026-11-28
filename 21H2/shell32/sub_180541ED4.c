/*
 * XREFs of sub_180541ED4 @ 0x180541ED4
 * Callers:
 *     sub_180541958 @ 0x180541958 (sub_180541958.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180541ED4(__int64 a1, CLSID *a2)
{
  HRESULT v3; // ebx
  PCWSTR psz; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180618910,
         &stru_180620E10,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, PCWSTR *))(*(_QWORD *)v6 + 24LL))(
           v6,
           2168913922LL,
           L"Reconciler",
           &psz);
    if ( v3 >= 0 )
    {
      v3 = SHCLSIDFromString(psz, a2);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
