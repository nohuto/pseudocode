/*
 * XREFs of ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14006CEE8
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14002568C (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400311A8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14004761E (memcpy_0.c)
 *     WPP_SF_SD @ 0x14006D170 (WPP_SF_SD.c)
 */

__int64 __fastcall CGlobalStore::SetWebDialogUri(CGlobalStore *this, const unsigned __int16 *a2)
{
  const wchar_t *v2; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  size_t v7; // rbp
  void *v8; // rax

  v2 = a2;
  v4 = 0;
  if ( a2 )
  {
    CGlobalStore::FreeWebDialogUri(this);
    v5 = -1LL;
    do
      ++v5;
    while ( v2[v5] );
    v6 = (unsigned int)(2 * v5);
    v7 = (unsigned int)v6;
    v8 = WLAlloc(v6 + 2);
    *((_QWORD *)this + 20) = v8;
    if ( v8 )
      memcpy_0(v8, v2, v7);
    else
      v4 = 14;
  }
  else
  {
    v4 = 87;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    if ( !v2 )
      v2 = L"<empty>";
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      27,
      (unsigned int)&WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids,
      (_DWORD)v2,
      v4);
  }
  return v4;
}
