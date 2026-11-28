/*
 * XREFs of sub_1804A4FF0 @ 0x1804A4FF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A4FF0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // esi
  __int64 result; // rax

  v4 = 0;
  for ( result = 1LL; v4 < a3; ++a4 )
  {
    if ( !(_DWORD)result )
      break;
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 168LL))(a1, a2, *a4);
    ++v4;
  }
  return result;
}
