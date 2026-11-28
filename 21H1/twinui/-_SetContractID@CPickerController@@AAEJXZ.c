/*
 * XREFs of ?_SetContractID@CPickerController@@AAEJXZ @ 0x1032844F
 * Callers:
 *     ?_Initialize@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327AA4 (-_Initialize@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CPickerController::_SetContractID(CPickerController *this)
{
  int v1; // eax
  unsigned __int16 *v2; // esi
  int v3; // eax
  unsigned __int16 **v4; // edi
  unsigned int v5; // kr00_4

  v1 = **((_DWORD **)this + 32);
  v2 = 0;
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
        v2 = L"Windows.CachedFileUpdater";
    }
    else
    {
      v2 = L"Windows.FileSavePicker";
    }
  }
  else
  {
    v2 = L"Windows.FileOpenPicker";
  }
  v4 = (unsigned __int16 **)((char *)this + 120);
  CoTaskMemFree(*((LPVOID *)this + 30));
  v5 = wcslen(v2);
  return _AllocStringWorker<CTCoAllocPolicy>(v2, v5, v5, v4);
}
