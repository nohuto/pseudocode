/*
 * XREFs of ??1CAnyAlias@@UEAA@XZ @ 0x1800C4890
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800C4858 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18029F548 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x18029F600 (--_GCAnyAlias@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAnyAlias::~CAnyAlias(LPVOID *this)
{
  LPVOID v2; // rcx

  *this = &CAnyAlias::`vftable';
  CoTaskMemFree(this[11]);
  v2 = this[12];
  this[12] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  CCollapsingClient::~CCollapsingClient((CCollapsingClient *)this);
}
