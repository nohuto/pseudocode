/*
 * XREFs of _GenRandomFileName@8 @ 0x69C54E9C
 * Callers:
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C54103 (-_CreateRecycleItemPath@CRecycleBinBase@@IAEJPBGPAGI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GenRandomFileName(PUCHAR pbBuffer, int a2)
{
  int v2; // esi
  int v4; // ecx
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  unsigned int v9; // [esp+Ch] [ebp-4h]

  v2 = a2;
  if ( !a2 )
    return -2147467259;
  v5 = 0;
  v9 = a2 - 1;
  v6 = BCryptGenRandom(0, pbBuffer, 2 * (a2 - 1), 2u);
  v4 = v6 | 0x10000000;
  if ( v6 >= 0 )
  {
    if ( v2 != 1 )
    {
      do
      {
        *(_WORD *)&pbBuffer[2 * v5] = `GenRandomFileName'::`2'::ValidChars[*(unsigned __int16 *)&pbBuffer[2 * v5]
                                                                         % 0x24u];
        ++v5;
      }
      while ( v5 < v9 );
      v2 = a2;
    }
    *(_WORD *)&pbBuffer[2 * v2 - 2] = 0;
  }
  return v4;
}
