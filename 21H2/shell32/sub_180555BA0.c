/*
 * XREFs of sub_180555BA0 @ 0x180555BA0
 * Callers:
 *     sub_18055BA00 @ 0x18055BA00 (sub_18055BA00.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004DC60 @ 0x18004DC60 (sub_18004DC60.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18056562C @ 0x18056562C (sub_18056562C.c)
 */

__int64 __fastcall sub_180555BA0(__int64 a1, IUnknown *a2)
{
  IUnknown **v3; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx

  v3 = (IUnknown **)(a1 + 504);
  if ( !(unsigned int)sub_18004F2D0(
                        *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 504),
                        *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 496)) )
    IUnknown_SetSite(*v3, 0LL);
  sub_180035558((__int64 *)v3);
  sub_18004DC60(a1, a2);
  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !*(_QWORD *)(a1 + 344) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 104) + 56LL))(a1 + 104, *(_QWORD *)(a1 + 80));
    v5 = a1 + 16;
  }
  else
  {
    v5 = 0LL;
  }
  IUnknown_SetOwner(*(_QWORD *)(a1 + 320), v5);
  v6 = (_QWORD *)(a1 + 544);
  v7 = *(_QWORD *)(a1 + 544);
  if ( v7 && (*(_DWORD *)(a1 + 512) & 0x400) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
  sub_180034C40((__int64 *)(a1 + 544));
  *(_DWORD *)(a1 + 512) &= ~0x400u;
  if ( a1 != -544 )
  {
    if ( *v6 )
      return 0LL;
    IUnknown_QueryService(a2, &stru_180678578, &stru_180639498, (void **)(a1 + 544));
  }
  if ( !*v6 && (int)sub_18056562C(a2, v8, a1 + 544) >= 0 )
    *(_DWORD *)(a1 + 512) |= 0x400u;
  return 0LL;
}
