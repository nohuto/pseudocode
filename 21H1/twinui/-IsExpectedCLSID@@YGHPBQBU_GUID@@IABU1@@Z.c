/*
 * XREFs of ?IsExpectedCLSID@@YGHPBQBU_GUID@@IABU1@@Z @ 0x10324D91
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YGJPAUIStream@@PBQBU_GUID@@IABU2@PAPAX@Z @ 0x10324966 (-IUnknown_LoadKnownImplFromStream@@YGJPAUIStream@@PBQBU_GUID@@IABU2@PAPAX@Z.c)
 *     ?IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z @ 0x10324A62 (-IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall IsExpectedCLSID(const struct _GUID *const *a1, unsigned int a2, const struct _GUID *a3)
{
  int result; // eax
  unsigned int v4; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  result = 0;
  v4 = 0;
  do
  {
    if ( v4 >= 0xC )
      break;
    result = IsEqualGUID(v5, savedregs);
    v4 += 4;
  }
  while ( !result );
  return result;
}
