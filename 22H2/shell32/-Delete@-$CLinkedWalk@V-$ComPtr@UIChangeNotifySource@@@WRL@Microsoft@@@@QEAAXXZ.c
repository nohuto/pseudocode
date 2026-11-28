/*
 * XREFs of ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x18029FE54
 * Callers:
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18029F30C (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800AC2B8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x18029F518 (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 */

__int64 *__fastcall CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete(__int64 a1)
{
  __int64 *result; // rax

  result = CLinkedWalk<CIDLNode>::Remove(a1);
  if ( result )
    return CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(result);
  return result;
}
