/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FFFE0
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2750 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2760 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2770 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2780 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2790 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F27A0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerActivatedEventArgs::GetRuntimeClassName(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.FileOpenPickerActivatedEventArgs",
           0x44u,
           a2);
}
