/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180065128
 * Callers:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x180273EB8 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::assign(void *a1, _BYTE *a2)
{
  size_t v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  if ( *a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
    v2 = v3;
  }
  return std::string::assign(a1, a2, v2);
}
