/*
 * XREFs of ?_GetSetByCLSID@CRegTreeOptions@@IAEJABU_GUID@@PAHH@Z @ 0x69B9CCFC
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z @ 0x69B9D694 (-_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9D879 (-_RegIsRestricted@CRegTreeOptions@@IAEHPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRegTreeOptions::_GetSetByCLSID(GUID *guidService, const struct _GUID *guidServicea, int *a3, int a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // ebx
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  v4 = 0;
  if ( IUnknown_QueryService(
         *(IUnknown **)guidService->Data4,
         guidServicea,
         &_GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d,
         &ppvOut) < 0
    && CoCreateInstance(guidServicea, 0, 1u, &_GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, &ppvOut) < 0 )
  {
    return 11;
  }
  v5 = *(_DWORD *)ppvOut;
  v6 = a4
     ? (*(int (__thiscall **)(_DWORD, void *, int *))(v5 + 12))(*(_DWORD *)(v5 + 12), ppvOut, a3)
     : (*(int (__thiscall **)(_DWORD, void *, _DWORD))(v5 + 16))(*(_DWORD *)(v5 + 16), ppvOut, *a3);
  v7 = v6;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  if ( v7 < 0 )
    return 11;
  return v4;
}
