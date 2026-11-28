/*
 * XREFs of __tlgEnableCallback@36 @ 0x69958CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TlgAggregateInternalProviderCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D40 (-TlgAggregateInternalProviderCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z.c)
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D60 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTO.c)
 */

void __stdcall _tlgEnableCallback(
        LPCGUID a1,
        ULONG a2,
        int a3,
        ULONGLONG a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        _QWORD *a7)
{
  unsigned __int64 v7; // rcx
  int v8; // ecx
  void (__stdcall *v9)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // esi
  void *v10; // [esp-Ch] [ebp-Ch]

  if ( !a7 )
    return;
  v7 = __PAIR64__(HIDWORD(a5), a2);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( (_BYTE)a3 )
        v8 = (unsigned __int8)a3 + 1;
      else
        v8 = 256;
      *(_DWORD *)a7 = v8;
      a7[1] = a4;
      LODWORD(v7) = a5;
      a7[2] = a5;
      goto LABEL_7;
    }
  }
  else
  {
    *(_DWORD *)a7 = 0;
  }
  LODWORD(v7) = a5;
LABEL_7:
  v9 = (void (__stdcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))*((_DWORD *)a7 + 8);
  if ( v9 )
  {
    v10 = (void *)*((_DWORD *)a7 + 9);
    if ( v9 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      TlgAggregateInternalRegisteredProviderEtwCallback(a1, a2, a3, a4, v7, a6, v10);
    }
    else if ( v9 == TlgAggregateInternalProviderCallback )
    {
      TlgAggregateInternalProviderCallback(a1, a2, a3, a4, v7, a6, v10);
    }
    else
    {
      ((void (__thiscall *)(void (__stdcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *), LPCGUID, ULONG, int, _DWORD, _DWORD, _DWORD, _DWORD, PEVENT_FILTER_DESCRIPTOR, void *))v9)(
        v9,
        a1,
        a2,
        a3,
        a4,
        HIDWORD(a4),
        v7,
        HIDWORD(a5),
        a6,
        v10);
    }
  }
}
