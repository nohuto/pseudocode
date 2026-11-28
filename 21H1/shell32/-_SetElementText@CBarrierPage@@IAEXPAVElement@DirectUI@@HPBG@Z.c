/*
 * XREFs of ?_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z @ 0x69BFB75D
 * Callers:
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AAEXXZ @ 0x69BFB5C6 (-_RemoveComputerFailed@COfflineMachinePage@@AAEXXZ.c)
 *     ?_SetCustomText@COfflineMachinePage@@MAEXPBG@Z @ 0x69BFB670 (-_SetCustomText@COfflineMachinePage@@MAEXPBG@Z.c)
 *     ?_SetDetailsText@CBarrierPage@@AAEXPBG@Z @ 0x69BFB6F8 (-_SetDetailsText@CBarrierPage@@AAEXPBG@Z.c)
 *     ?_SetInstructionText@CBarrierPage@@AAEXPBG@Z @ 0x69BFB7B2 (-_SetInstructionText@CBarrierPage@@AAEXPBG@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBarrierPage::_SetElementText(
        CBarrierPage *this,
        struct DirectUI::Element *a2,
        int a3,
        const unsigned __int16 *a4)
{
  HLOCAL hMem; // [esp+4h] [ebp-8h] BYREF

  if ( SHFormatResMessageArgAlloc((int)g_hinst, a3, (LPWSTR)&hMem, (int)a4) >= 0 )
  {
    DirectUI::Element::SetContentString(a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
}
