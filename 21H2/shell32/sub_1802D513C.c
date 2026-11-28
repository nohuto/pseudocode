/*
 * XREFs of sub_1802D513C @ 0x1802D513C
 * Callers:
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 *     sub_1803620E0 @ 0x1803620E0 (sub_1803620E0.c)
 *     sub_18038D000 @ 0x18038D000 (sub_18038D000.c)
 *     SHELL32_EncryptDirectory_0 @ 0x1803A9134 (SHELL32_EncryptDirectory_0.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 *     sub_1804A14D0 @ 0x1804A14D0 (sub_1804A14D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D513C(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *(_QWORD *)(a1 + 1288);
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 648));
    *a2 = *(_QWORD *)(a1 + 1288);
    return 0LL;
  }
  return result;
}
