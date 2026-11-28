/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800FE6C4
 * Callers:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1800F147C (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyExW(
        char *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  char *v7; // r8
  __int16 v8; // ax
  char *v9; // rax
  __int64 v10; // rax

  v5 = 0LL;
  v6 = 39LL;
  v7 = a1;
  do
  {
    if ( v6 == -2147483607 )
      break;
    v8 = *(_WORD *)&v7[(char *)L"{" - a1];
    if ( !v8 )
      break;
    *(_WORD *)v7 = v8;
    ++v5;
    v7 += 2;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 2;
  if ( v6 )
    v9 = v7;
  *(_WORD *)v9 = 0;
  v10 = v5 - 1;
  if ( v6 )
    v10 = v5;
  if ( a4 )
    *a4 = (unsigned __int16 *)&a1[2 * v10];
  if ( a5 )
    *a5 = 39 - v10;
  return v6 == 0 ? 0x8007007A : 0;
}
