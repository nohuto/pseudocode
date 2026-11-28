/*
 * XREFs of ??0StoredMessage@@QAE@$$QAV0@@Z @ 0x103AB014
 * Callers:
 *     ??$_Uninit_move@PAVStoredMessage@@PAV1@V?$allocator@VStoredMessage@@@std@@V1@@std@@YGPAVStoredMessage@@PAV1@00AAU?$_Wrap_alloc@V?$allocator@VStoredMessage@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103AAFEC (--$_Uninit_move@PAVStoredMessage@@PAV1@V-$allocator@VStoredMessage@@@std@@V1@@std@@YGPAVStoredMe.c)
 *     ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QAEX$$QAVStoredMessage@@@Z @ 0x103AE764 (-push_back@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QAEX$$QAVStoredMess.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall StoredMessage::StoredMessage(_DWORD *this, _DWORD *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax

  *this = *a2;
  v2 = a2[1];
  *a2 = 0;
  this[1] = v2;
  v3 = a2[2];
  a2[1] = 0;
  this[2] = v3;
  v4 = a2[3];
  a2[2] = 0;
  this[3] = v4;
  a2[3] = 0;
  this[4] = a2[4];
  return this;
}
