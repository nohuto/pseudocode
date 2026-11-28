/*
 * XREFs of sub_1802BFD90 @ 0x1802BFD90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022F450 @ 0x18022F450 (sub_18022F450.c)
 *     sub_1802C2FF4 @ 0x1802C2FF4 (sub_1802C2FF4.c)
 */

__int64 __fastcall sub_1802BFD90(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v8; // eax
  int v9; // edx

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v8 = sub_18022F450(a2, a3);
    if ( v8 == 2 )
    {
      v9 = 1024;
    }
    else if ( v8 == 3 )
    {
      v9 = 512;
    }
    else
    {
      v9 = 0;
      if ( v8 == 4 )
        v9 = 2048;
    }
    if ( (~*(_DWORD *)(a1 + 84) & v9) != 0 )
      sub_1802C2FF4(a1);
  }
  return v4;
}
