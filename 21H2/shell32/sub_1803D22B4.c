/*
 * XREFs of sub_1803D22B4 @ 0x1803D22B4
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x180014010 (SHAssocEnumHandlers.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D1E10 @ 0x1803D1E10 (sub_1803D1E10.c)
 *     sub_1803D2700 @ 0x1803D2700 (sub_1803D2700.c)
 *     sub_1803D32B4 @ 0x1803D32B4 (sub_1803D32B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D22B4(__int64 *a1, const WCHAR *a2)
{
  HRESULT v3; // esi
  IEnumAssocHandlers *v4; // r14
  int *v5; // rbx
  int i; // ebp
  int v7; // eax
  IEnumAssocHandlers *v8; // rdi
  __int64 v9; // rax
  LPVOID lpMem; // [rsp+60h] [rbp+18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+68h] [rbp+20h] BYREF

  v3 = SHAssocEnumHandlers(a2, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler);
  if ( v3 >= 0 )
  {
    lpMem = 0LL;
    v4 = ppEnumHandler;
    v3 = sub_1803D32B4(ppEnumHandler, &lpMem);
    v5 = (int *)lpMem;
    if ( v3 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v7 = v5 ? *v5 : 0;
        if ( i >= v7 )
          break;
        v8 = (IEnumAssocHandlers *)sub_1800B8AC0(0x28uLL);
        ppEnumHandler = v8;
        if ( v8 )
        {
          v9 = sub_180049680(v5, i);
          v8->lpVtbl = (struct IEnumAssocHandlersVtbl *)v9;
          v8[1].lpVtbl = 0LL;
          v8[2].lpVtbl = 0LL;
          v8[3].lpVtbl = 0LL;
          LODWORD(v8[4].lpVtbl) = -1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          if ( (unsigned int)sub_1803D2700(v8) && (unsigned int)sub_18003EE20(*a1, 0x7FFFFFFF, (__int64)v8) != -1 )
            v8 = 0LL;
          if ( v8 )
            sub_1803D1E10((LPVOID *)&v8->lpVtbl);
        }
      }
      if ( v5 )
      {
        sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
        v5 = 0LL;
        lpMem = 0LL;
      }
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v4->lpVtbl->Release)(v4);
    if ( v5 )
    {
      sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_180054C10(0LL);
    }
  }
  return (unsigned int)v3;
}
