/*
 * XREFs of sub_1804A4718 @ 0x1804A4718
 * Callers:
 *     sub_1803639C0 @ 0x1803639C0 (sub_1803639C0.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A4718(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r9d

  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 168LL))(a1, 0LL)
    && (unsigned int)sub_1800B2248((__int64)&unk_1806264C0, a4) )
  {
    *(_WORD *)a5 = v8 + 19;
    *(_DWORD *)(a5 + 8) = 1;
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 160LL))(a1, a3, a4, a5);
  }
  return v8;
}
