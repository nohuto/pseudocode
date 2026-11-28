/*
 * XREFs of ?_CheckAndScheduleProfileFlush@CFSTransfer@@AAEJXZ @ 0x69C168A7
 * Callers:
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1981C (-_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CFSTransfer::_CheckAndScheduleProfileFlush(CFSTransfer *this)
{
  int v2; // ebx
  const WCHAR *v4; // [esp-Ch] [ebp-14h]

  v2 = 0;
  if ( (*((_BYTE *)this + 120) & 6) != 0 && PathMatchSpecW(*((LPCWSTR *)this + 38), L"*.ini;*.url") )
  {
    CoTaskMemFree(*((LPVOID *)this + 40));
    v4 = (const WCHAR *)*((_DWORD *)this + 38);
    *((_DWORD *)this + 40) = 0;
    return SHStrDupW(v4, (LPWSTR *)this + 40);
  }
  return v2;
}
