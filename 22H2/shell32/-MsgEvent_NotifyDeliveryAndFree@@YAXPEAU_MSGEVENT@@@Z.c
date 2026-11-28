/*
 * XREFs of ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x1800237B0
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x180023550 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001C2A0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

void __fastcall MsgEvent_NotifyDeliveryAndFree(struct _MSGEVENT *a1)
{
  __int64 **v2; // rax
  int v3; // eax
  int v4; // r9d
  int v5; // r10d
  _DWORD *v6; // rax
  __int64 **v7; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+28h] [rbp-10h]

  v2 = (__int64 **)(*((_QWORD *)a1 + 2) + 72LL);
  v8 = 0LL;
  v7 = v2;
  while ( 1 )
  {
    LOBYTE(v3) = CLinkedWalk<CIDLNode>::Step(&v7);
    if ( !v3 )
      break;
    v6 = v8;
    if ( v8 )
      v6 = v8 + 2;
    if ( v6[20] == v5 && v6[22] == v4 )
    {
      --v6[25];
      break;
    }
  }
  SHFreeShared(*(HANDLE *)a1, *((_DWORD *)a1 + 2));
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x18);
}
