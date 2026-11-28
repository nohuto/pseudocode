/*
 * XREFs of sub_180558D20 @ 0x180558D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180558D20(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rdx

  v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 48);
  if ( a3 )
  {
    if ( v4 )
      ((void (__fastcall *)(_QWORD))(*v4)[2])(*(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = a2;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*a2)[1])(a2);
  }
  else if ( v4 && (unsigned int)sub_18004F2D0(a2, v4) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return 0LL;
}
