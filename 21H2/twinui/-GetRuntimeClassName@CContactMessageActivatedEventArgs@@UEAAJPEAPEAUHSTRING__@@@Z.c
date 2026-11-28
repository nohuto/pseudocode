/*
 * XREFs of ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DCA10
 * Callers:
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED490 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED4A0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED4B0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED4C0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED4D0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::GetRuntimeClassName(
        CContactMessageActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.ContactMessageActivatedEventArgs",
           0x44u,
           a2);
}
