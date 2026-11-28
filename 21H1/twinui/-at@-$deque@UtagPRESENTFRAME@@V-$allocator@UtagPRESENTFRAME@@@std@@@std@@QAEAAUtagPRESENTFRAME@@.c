/*
 * XREFs of ?at@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QAEAAUtagPRESENTFRAME@@I@Z @ 0x10276BDA
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z @ 0x100A90A5 (-_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z.c)
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QBE?AV01@H@Z @ 0x1026C572 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QB.c)
 */

int __thiscall std::deque<tagPRESENTFRAME>::at(struct std::_Container_base12 *this, unsigned int a2)
{
  int v2; // esi
  int v3; // edi
  std::_Iterator_base12 *v4; // eax
  _BYTE v6[12]; // [esp+Ch] [ebp-18h] BYREF
  _DWORD v7[3]; // [esp+18h] [ebp-Ch] BYREF

  if ( *((_DWORD *)this + 4) <= a2 )
    std::_Xout_of_range("invalid deque<T> subscript");
  v2 = *((_DWORD *)this + 3);
  v3 = 0;
  v7[0] = 0;
  v7[1] = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)v7, this);
  v7[2] = v2;
  v4 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator+(
         v7,
         (std::_Iterator_base12 *)v6,
         a2);
  if ( *(_DWORD *)v4 )
    v3 = **(_DWORD **)v4;
  return *(_DWORD *)(*(_DWORD *)(v3 + 4) + 4 * (*((_DWORD *)v4 + 2) & (*(_DWORD *)(v3 + 8) - 1)));
}
