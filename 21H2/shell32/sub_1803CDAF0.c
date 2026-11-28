/*
 * XREFs of sub_1803CDAF0 @ 0x1803CDAF0
 * Callers:
 *     sub_1803CDC70 @ 0x1803CDC70 (sub_1803CDC70.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CDAF0(_QWORD *lpMem)
{
  IUnknown *v2; // rbx

  if ( *lpMem )
    v2 = 0LL;
  else
    v2 = (IUnknown *)lpMem[3];
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
  sub_18011498C(lpMem);
  return 1LL;
}
