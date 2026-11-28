/*
 * XREFs of sub_180030AE4 @ 0x180030AE4
 * Callers:
 *     sub_180030C48 @ 0x180030C48 (sub_180030C48.c)
 *     sub_18053A5D0 @ 0x18053A5D0 (sub_18053A5D0.c)
 * Callees:
 *     sub_180030BAC @ 0x180030BAC (sub_180030BAC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180030AE4(__int64 a1)
{
  unsigned int v2; // edi
  BOOL v4; // ebx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F3F0,
         &unk_180616D60,
         &v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v6 + 24LL))(v6, L"Folder") == 0,
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v4) )
  {
    if ( (unsigned int)sub_180030BAC(a1)
      && (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_180616D50,
           &unk_180616CB0,
           &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 262152LL, &v5) >= 0 && v5 == 8 )
        v2 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v2;
}
