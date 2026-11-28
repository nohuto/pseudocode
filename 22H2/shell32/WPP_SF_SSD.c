/*
 * XREFs of WPP_SF_SSD @ 0x1801FB168
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801F88A8 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSD(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // r9
  bool v10; // zf

  v5 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a5 + 2 * v8) );
  }
  v9 = L"NULL";
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v10 = a4 == 0LL;
  }
  if ( !v10 )
    v9 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, 67LL, v9);
}
