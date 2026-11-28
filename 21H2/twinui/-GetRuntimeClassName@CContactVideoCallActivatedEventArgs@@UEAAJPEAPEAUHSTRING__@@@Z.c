/*
 * XREFs of ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DCA70
 * Callers:
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED530 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED540 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED550 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED560 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED570 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::GetRuntimeClassName(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.ContactVideoCallActivatedEventArgs",
           0x46u,
           a2);
}
