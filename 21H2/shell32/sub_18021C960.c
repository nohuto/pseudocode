/*
 * XREFs of sub_18021C960 @ 0x18021C960
 * Callers:
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 *     sub_180222594 @ 0x180222594 (sub_180222594.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021C960(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6, _DWORD *a7)
{
  unsigned int v7; // r10d
  __int64 v8; // rcx

  if ( (unsigned int)(a2 - 30977) > 0x1FE )
  {
    if ( (unsigned int)(a2 - 30464) > 0x200 )
    {
      v7 = -2147467259;
      if ( a7 )
        *a7 = 0;
    }
    else
    {
      v7 = 0;
      if ( a7 )
        *a7 = 1;
      if ( (unsigned int)(a2 - 30971) > 5 )
      {
        v8 = *(_QWORD *)(a1 + 568);
        return (unsigned int)SHForwardContextMenuMsg(v8, a3, a4, a5, a6, 1);
      }
    }
  }
  else
  {
    v7 = 0;
    if ( a7 )
      *a7 = 1;
    if ( (unsigned int)(a2 - 31482) > 5 )
    {
      v8 = *(_QWORD *)(a1 + 576);
      return (unsigned int)SHForwardContextMenuMsg(v8, a3, a4, a5, a6, 1);
    }
  }
  return v7;
}
