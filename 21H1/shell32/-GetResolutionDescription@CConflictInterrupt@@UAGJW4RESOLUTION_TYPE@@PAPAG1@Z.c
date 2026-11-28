/*
 * XREFs of ?GetResolutionDescription@CConflictInterrupt@@UAGJW4RESOLUTION_TYPE@@PAPAG1@Z @ 0x69BD2470
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UAGJPAK@Z @ 0x69BD1A70 (-GetConflictCount@CConflictInterrupt@@UAGJPAK@Z.c)
 *     ?ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ @ 0x69BD3710 (-ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ.c)
 */

int __stdcall CConflictInterrupt::GetResolutionDescription(CConflictInterrupt *a1, int a2, void **a3, void **a4)
{
  int ConflictCount; // eax
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  char v8; // bl
  char v9; // al
  unsigned int i; // esi
  unsigned int v12; // [esp+8h] [ebp-4h] BYREF

  *a3 = 0;
  *a4 = 0;
  ConflictCount = CConflictInterrupt::GetConflictCount(a1, &v12);
  v5 = *((_DWORD *)a1 + 4);
  v6 = ConflictCount;
  v7 = v5 & 0xC00;
  if ( v7 == 3072 || CConflictInterrupt::ShowingEdpBlockedInterrupt(a1) )
    v8 = (v5 & 0x100) == 0;
  else
    v8 = v12 == 1;
  if ( v6 >= 0 )
  {
    v9 = 0;
    for ( i = 0; i < 48; i += 4 )
    {
      if ( v9 )
        break;
      v7 = a2;
      if ( dword_6988BBC0[i] == a2 && byte_6988BBC4[i * 4] == v8 )
      {
        LOBYTE(v12) = 1;
        v6 = TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               (int)a1,
               a2,
               ResourceStringAllocCopyExCoAlloc,
               a2,
               a3);
        v9 = v12;
      }
    }
    if ( v6 >= 0 && (a2 == 5 || a2 == 4) )
      return TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               (int)a1,
               v7,
               ResourceStringAllocCopyExCoAlloc,
               v7,
               a4);
  }
  return v6;
}
