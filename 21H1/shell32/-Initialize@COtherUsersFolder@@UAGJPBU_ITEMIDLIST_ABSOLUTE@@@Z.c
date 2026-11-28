/*
 * XREFs of ?Initialize@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F2C60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall COtherUsersFolder::Initialize(COtherUsersFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v3; // [esp+0h] [ebp-4h]
  struct _ITEMIDLIST_RELATIVE **savedregs; // [esp+4h] [ebp+0h]

  SafeRelease<ICapabilities>((int *)this + 11);
  *((_BYTE *)this + 40) = 0;
  CoTaskMemFree(*((LPVOID *)this + 15));
  return SHILClone(v3, savedregs);
}
