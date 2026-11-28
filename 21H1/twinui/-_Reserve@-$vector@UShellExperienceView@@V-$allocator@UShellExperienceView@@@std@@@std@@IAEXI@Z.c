/*
 * XREFs of ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z @ 0x100A8CEC
 * Callers:
 *     ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QAEX$$QAUShellExperienceView@@@Z @ 0x100A8E6C (-push_back@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QAEX$$Q.c)
 * Callees:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXI@Z @ 0x100A8D32 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IAEXI.c)
 *     ?_Grow_to@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IBEII@Z @ 0x100A8F5E (-_Grow_to@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IBEII@Z.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::vector<ShellExperienceView>::_Reserve(_DWORD *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 12;
  if ( !result )
  {
    v6 = (v4 - *this) / 12;
    if ( v6 == 357913941 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<PendingQueuedEvent>::_Grow_to(v6 + 1);
    return std::vector<ShellExperienceView>::_Reallocate(v7);
  }
  return result;
}
