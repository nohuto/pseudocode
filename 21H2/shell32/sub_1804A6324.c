/*
 * XREFs of sub_1804A6324 @ 0x1804A6324
 * Callers:
 *     sub_1804A6700 @ 0x1804A6700 (sub_1804A6700.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x18004FB90 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x180056190 (SHChangeNotification_Unlock.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B339C @ 0x1803B339C (sub_1803B339C.c)
 */

int __fastcall sub_1804A6324(__int64 a1, void *a2, DWORD a3)
{
  HANDLE v4; // rax
  void *v5; // rdi
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+58h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  v5 = v4;
  if ( v4 )
  {
    if ( (int)sub_1803B339C() >= 0 && (plEvent & 1) != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64));
    LODWORD(v4) = SHChangeNotification_Unlock(v5);
  }
  return (int)v4;
}
