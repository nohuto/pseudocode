/*
 * XREFs of sub_18044CA70 @ 0x18044CA70
 * Callers:
 *     sub_18044C790 @ 0x18044C790 (sub_18044C790.c)
 *     sub_18044C800 @ 0x18044C800 (sub_18044C800.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180545DD8 @ 0x180545DD8 (sub_180545DD8.c)
 */

__int64 __fastcall sub_18044CA70(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // r8

  sub_180034C18((__int64 *)(a1 + 56));
  v2 = *(unsigned int *)(a1 + 72);
  result = 0LL;
  if ( (_DWORD)v2 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 )
      return sub_180545DD8(*(_QWORD *)(a1 + 64), v2, v4, a1 + 56);
  }
  return result;
}
