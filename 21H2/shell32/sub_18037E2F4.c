/*
 * XREFs of sub_18037E2F4 @ 0x18037E2F4
 * Callers:
 *     sub_18037E380 @ 0x18037E380 (sub_18037E380.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037E2F4(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx

  v5 = 0;
  *a3 = 0LL;
  if ( (int)sub_1800B8D60(a2, (__int64)L"File System Bind Data", (__int64)dword_18061F228, a3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a2 + 96LL))(a2, L"File System Bind Data") < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
      *a3 = 0LL;
    }
    else
    {
      return 1;
    }
  }
  return v5;
}
