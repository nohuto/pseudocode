/*
 * XREFs of ?GetAt@CWindowPropStore@@UAGJKPAU_tagpropertykey@@@Z @ 0x69ADDA60
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?GetCount@CWindowPropStore@@UAGJPAK@Z @ 0x69ADDAC0 (-GetCount@CWindowPropStore@@UAGJPAK@Z.c)
 */

int __stdcall CWindowPropStore::GetAt(CWindowPropStore *this, unsigned int i, struct _tagpropertykey *a3)
{
  int result; // eax
  unsigned int v4; // [esp+4h] [ebp-4h] BYREF

  result = CWindowPropStore::GetCount(this, &v4);
  if ( result >= 0 )
  {
    result = -2147024809;
    if ( i < v4 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
      qmemcpy(a3, g_pfn_DSA_GetItemPtr(*((HDSA *)this + 6), i), sizeof(struct _tagpropertykey));
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
      return 0;
    }
  }
  return result;
}
