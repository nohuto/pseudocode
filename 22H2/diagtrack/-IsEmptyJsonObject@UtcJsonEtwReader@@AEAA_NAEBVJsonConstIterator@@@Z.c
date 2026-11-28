/*
 * XREFs of ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x180107660
 * Callers:
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x18003BB0C (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180233F58 (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1802353F0 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall UtcJsonEtwReader::IsEmptyJsonObject(UtcJsonEtwReader *this, __int64 **a2)
{
  char v2; // cl
  __int64 *v3; // r9
  __int64 v4; // r11
  __int64 v5; // r8
  __int64 v6; // r10
  unsigned int *v7; // rdx
  __int64 v8; // rdx
  unsigned int *v9; // r9

  v2 = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v3 = *a2;
    v4 = *((unsigned int *)a2 + 2);
    v5 = **a2;
    if ( *(_BYTE *)(v5 + 4 * v4 + 7) == 0xFF )
    {
      LODWORD(v6) = 0;
      if ( *((_DWORD *)v3 + 2) )
      {
        v7 = (unsigned int *)(v5
                            + 4LL * (*((_DWORD *)a2 + 2) + ((2 * (*(_DWORD *)(v5 + 4 * v4 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v6 = *v7;
          v7 = (unsigned int *)(v5 + 4 * v6);
        }
        while ( *((_BYTE *)v7 + 7) == 0xFD );
      }
      LODWORD(v8) = 0;
      if ( *((_DWORD *)v3 + 2) )
      {
        v9 = (unsigned int *)(v5 + 4LL * *(unsigned int *)(v5 + 4 * v4 + 8));
        do
        {
          v8 = *v9;
          v9 = (unsigned int *)(v5 + 4 * v8);
        }
        while ( *((_BYTE *)v9 + 7) == 0xFD );
      }
      if ( (_DWORD)v6 == (_DWORD)v8 )
        return 1;
    }
  }
  return v2;
}
