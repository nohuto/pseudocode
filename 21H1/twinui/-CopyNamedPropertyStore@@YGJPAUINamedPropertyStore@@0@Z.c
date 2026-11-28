/*
 * XREFs of ?CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z @ 0x101F7A1B
 * Callers:
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UAGJPAUINamedPropertyStore@@PAUIStream@@I@Z @ 0x101F7840 (-CacheZeroInputResponse@CConnectedSearchShellService@@UAGJPAUINamedPropertyStore@@PAUIStream@@I@.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UAGJPAUIStream@@PBGPAUINamedPropertyStore@@I@Z @ 0x101FD310 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UAGJPAUIStream@@PBGPAUINamedPropertyStore.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall CopyNamedPropertyStore(int a1, _DWORD *a2)
{
  _DWORD *v2; // edi
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // esi
  BSTR bstrString; // [esp+2Ch] [ebp-20h] BYREF
  unsigned int v8; // [esp+30h] [ebp-1Ch] BYREF
  _DWORD *v9; // [esp+34h] [ebp-18h]
  int v10; // [esp+38h] [ebp-14h]
  PROPVARIANT pvar; // [esp+3Ch] [ebp-10h] BYREF

  v2 = a2;
  v10 = a1;
  v9 = a2;
  v3 = 0;
  v4 = *a2;
  v8 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(v4 + 20))(*(_DWORD *)(v4 + 20), a2, &v8);
  while ( v5 >= 0 && v3 < v8 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, BSTR *))(*v2 + 24))(
           *(_DWORD *)(*v2 + 24),
           v2,
           v3,
           &bstrString);
    if ( v5 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v2 = v9;
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, BSTR, PROPVARIANT *))(*v9 + 12))(
             *(_DWORD *)(*v9 + 12),
             v9,
             bstrString,
             &pvar);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, int, BSTR, PROPVARIANT *))(*(_DWORD *)v10 + 16))(
               *(_DWORD *)(*(_DWORD *)v10 + 16),
               v10,
               bstrString,
               &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
    ++v3;
  }
  return v5;
}
