/*
 * XREFs of ?Initialize@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C62B00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 */

HRESULT __stdcall CHomeGroupUserFolder::Initialize(CHomeGroupUserFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT result; // eax
  void *v3; // [esp-4h] [ebp-Ch]

  SafeRelease<ICapabilities>((int *)this + 7);
  *((_BYTE *)this + 24) = 0;
  CoTaskMemFree(*((LPVOID *)this + 11));
  v3 = (void *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 11) = 0;
  CoTaskMemFree(v3);
  result = SHILClone((_DWORD *)this + 10, (unsigned __int16 *)a2, (int)this);
  if ( result >= 0 )
    return SHGetNameFromIDList(*((LPCITEMIDLIST *)this + 10), SIGDN_PARENTRELATIVE, (PWSTR *)this + 11);
  return result;
}
