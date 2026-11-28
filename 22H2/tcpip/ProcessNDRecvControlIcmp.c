/*
 * XREFs of ProcessNDRecvControlIcmp @ 0x1C01242C4
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C009F614 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C009FFD4 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0042370 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 */

__int64 ProcessNDRecvControlIcmp(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        ...)
{
  int v9; // eax
  int v10; // r8d
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+70h] [rbp-18h] BYREF
  __int64 v15; // [rsp+78h] [rbp-10h] BYREF
  char v16; // [rsp+90h] [rbp+8h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  if ( a1 )
  {
    if ( a3 != 6 || (v9 = *(_DWORD *)(a1 + 32), (v9 & 0x10) != 0) )
    {
      v16 = 0;
      WfpAleMatchStatefulEndpoint(a1, a2, a3, a4, a5, a7, a6, a8, &v15, 0, 0, 0, &v16, (__int64)&v14);
      v11 = v14;
      if ( v14 )
      {
        if ( a2 == 2 )
        {
          v12 = *(_DWORD *)(v14 + 32);
          if ( (v12 & 0x100000) != 0 && (v12 & 0x200000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v14 + 32), 0x400000u);
            v11 = v14;
          }
        }
        if ( (*(_DWORD *)(v11 + 32) & 0x100000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v11 + 36), 0x80u);
          v11 = v14;
        }
        WfpAleDecrementWaitRef(v11 + 104);
      }
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 32);
      if ( a2 == 2 && (v9 & 0x100000) != 0 && (v9 & 0x200000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x400000u);
        v10 = *(_DWORD *)(a1 + 32);
      }
      if ( (v10 & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
    }
  }
  return 0LL;
}
