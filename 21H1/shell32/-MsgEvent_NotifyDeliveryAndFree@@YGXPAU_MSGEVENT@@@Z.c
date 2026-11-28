/*
 * XREFs of ?MsgEvent_NotifyDeliveryAndFree@@YGXPAU_MSGEVENT@@@Z @ 0x69AB3A81
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KGXPAUHWND__@@IKJ@Z @ 0x69AB4DB0 (-s_DispatchCallback@CCollapsingClient@@KGXPAUHWND__@@IKJ@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B (-Step@-$CLinkedWalk@VCIDLNode@@@@QAEHXZ.c)
 */

void __thiscall MsgEvent_NotifyDeliveryAndFree(int this)
{
  int v2; // edi
  int *v3; // eax
  int v4; // ebx
  _DWORD *v5; // eax
  int *v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h]

  v2 = *(_DWORD *)(this + 4);
  v3 = (int *)(*(_DWORD *)(this + 12) + 36);
  v4 = *(_DWORD *)(this + 8);
  v7 = 0;
  v6 = v3;
  while ( CLinkedWalk<CIDLNode>::Step(&v6) )
  {
    if ( v7 )
      v5 = (_DWORD *)(v7 + 4);
    else
      v5 = 0;
    if ( v5[12] == v4 && v5[14] == v2 )
    {
      --v5[17];
      break;
    }
  }
  SHFreeShared(*(HANDLE *)this, *(_DWORD *)(this + 4));
  operator delete((void *)this);
}
