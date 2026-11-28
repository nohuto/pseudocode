/*
 * XREFs of ?Skip@CSHAccessibleBase@@UEAAJK@Z @ 0x18052ECF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSHAccessibleBase::Skip(CSHAccessibleBase *this, int a2)
{
  int v4; // eax

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16);
  *((_DWORD *)this + 2) += a2;
  if ( *((_DWORD *)this + 2) > v4 )
  {
    *((_DWORD *)this + 2) = v4;
    return 1LL;
  }
  return *((_DWORD *)this + 2) >= v4;
}
