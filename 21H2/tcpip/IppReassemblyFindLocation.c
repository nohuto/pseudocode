/*
 * XREFs of IppReassemblyFindLocation @ 0x1C01788C0
 * Callers:
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 *     Ipv4pReceiveFragment @ 0x1C0191638 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019A778 (Ipv6pReceiveFragment.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     IppLogThrottledEvent @ 0x1C0167EF8 (IppLogThrottledEvent.c)
 *     IppDeleteFromReassemblySet @ 0x1C01773D4 (IppDeleteFromReassemblySet.c)
 */

__int64 __fastcall IppReassemblyFindLocation(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        KIRQL NewIrql)
{
  int v6; // r10d
  unsigned int v7; // edx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v12; // rdx
  unsigned int v13; // eax
  int v14; // r9d
  __int64 v15; // rcx

  v6 = a4;
  v7 = *(unsigned __int16 *)(a2 + 84);
  if ( a3 == (_WORD)v7 )
  {
    v9 = *(_QWORD *)(a2 + 112);
    if ( !v9 || a4 + (unsigned int)a3 <= *(unsigned __int16 *)(v9 + 10) )
      return *(_QWORD *)(a2 + 104);
  }
  else if ( a3 > (unsigned __int16)v7 )
  {
    v10 = a2 + 112;
    v12 = *(_QWORD *)(a2 + 112);
    if ( !v12 )
    {
LABEL_14:
      v15 = (unsigned int)*(unsigned __int16 *)(a2 + 88) + 1;
      if ( (unsigned int)v15 <= *(unsigned __int16 *)(a1 + 22528) )
        return v10;
      IppLogThrottledEvent(v15, v12, (volatile signed __int64 *)(a1 + 22520));
      goto LABEL_16;
    }
    while ( 1 )
    {
      v13 = *(unsigned __int16 *)(v12 + 10);
      if ( a3 < (unsigned __int16)v13 )
        break;
      v14 = *(unsigned __int16 *)(v12 + 8);
      if ( a3 <= (unsigned __int16)v13 )
      {
        if ( (_WORD)v6 != (_WORD)v14 )
          goto LABEL_25;
        goto LABEL_19;
      }
      if ( v14 + v13 > a3 )
        goto LABEL_25;
      v10 = v12;
      v12 = *(_QWORD *)v12;
      if ( !v12 )
        goto LABEL_14;
    }
    if ( (unsigned int)a3 + v6 <= v13 )
      goto LABEL_14;
  }
  else if ( a4 + (unsigned int)a3 <= v7 )
  {
LABEL_19:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_a26eb1602d943f7776eb17d900c9ba74_Traceguids);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    return 0LL;
  }
LABEL_25:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a26eb1602d943f7776eb17d900c9ba74_Traceguids);
  }
LABEL_16:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22408), (_DWORD *)a2);
  return 0LL;
}
