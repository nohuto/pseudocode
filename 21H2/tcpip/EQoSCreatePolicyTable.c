/*
 * XREFs of EQoSCreatePolicyTable @ 0x1C0143014
 * Callers:
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C0144D24 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpBuildFinalTables @ 0x1C022EA38 (EQoSpBuildFinalTables.c)
 * Callees:
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 */

__int64 __fastcall EQoSCreatePolicyTable(void *Src, size_t Size, _QWORD *a3)
{
  size_t v4; // rsi
  unsigned int v6; // eax
  size_t v7; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  char *v11; // rcx

  *a3 = 0LL;
  v4 = (unsigned int)Size;
  v6 = Size + 64;
  if ( !Src )
    v6 = 64;
  v7 = v6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x74505145u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v7);
    v9[1] = v9;
    v9[6] = v9 + 5;
    v9[5] = v9 + 5;
    *v9 = v9;
    if ( Src )
    {
      *((_DWORD *)v9 + 6) = v4;
      v11 = (char *)v9 + (unsigned int)(v7 - v4);
      v9[4] = v11;
      memmove(v11, Src, v4);
    }
    *a3 = v9;
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ddbc4a2d6da1372cd067c03b2e19edf4_Traceguids, v7);
    }
    return 3221225495LL;
  }
}
