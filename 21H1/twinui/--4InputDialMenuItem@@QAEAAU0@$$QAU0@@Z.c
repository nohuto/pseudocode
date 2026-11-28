/*
 * XREFs of ??4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z @ 0x10299483
 * Callers:
 *     ??$_Rotate@PAUInputDialMenuItem@@HU1@@std@@YGXPAUInputDialMenuItem@@00PAH0@Z @ 0x10296A19 (--$_Rotate@PAUInputDialMenuItem@@HU1@@std@@YGXPAUInputDialMenuItem@@00PAH0@Z.c)
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x102A034B (-erase@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAE-AV-$_Vector.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ??4InputDialToolInfo@@QAEAAU0@$$QAU0@@Z @ 0x10299549 (--4InputDialToolInfo@@QAEAAU0@$$QAU0@@Z.c)
 */

int __thiscall InputDialMenuItem::operator=(int this, int a2)
{
  _DWORD *v3; // edi

  InputDialToolInfo::operator=(a2);
  v3 = (_DWORD *)(a2 + 52);
  if ( this + 52 != a2 + 52 )
  {
    std::vector<NotesManager::PendingViewInfo>::_Tidy(this + 52);
    *(_DWORD *)(this + 52) = *v3;
    *(_DWORD *)(this + 56) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(this + 60) = *(_DWORD *)(a2 + 60);
    *v3 = 0;
    *(_DWORD *)(a2 + 56) = 0;
    *(_DWORD *)(a2 + 60) = 0;
  }
  *(_DWORD *)(this + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(this + 68) = *(_DWORD *)(a2 + 68);
  std::wstring::assign((void **)(this + 72), a2, (void **)(a2 + 72));
  std::wstring::assign((void **)(this + 96), a2, (void **)(a2 + 96));
  return this;
}
