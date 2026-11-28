/*
 * XREFs of ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x1019BAB2
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x100B945A (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x1019BAB2 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z.c)
 * Callees:
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x1019BAB2 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z.c)
 */

bool __userpurge wil::details::ThreadFailureCallbackHolder::GetThreadContext@<al>(
        int a1@<edx>,
        int a2@<ecx>,
        struct wil::FailureInfo *a3,
        struct wil::details::ThreadFailureCallbackHolder *a4,
        char *a5,
        unsigned int a6)
{
  bool result; // al
  int v8; // edi
  int v9; // edx
  _DWORD *v10; // edi
  _DWORD *v11; // edi
  struct wil::details::ThreadFailureCallbackHolder *v12; // ecx
  struct wil::details::ThreadFailureCallbackHolder *v13; // ebx
  struct wil::details::ThreadFailureCallbackHolder *v14; // edi
  rsize_t v15; // [esp-Ch] [ebp-1Ch]
  char *v16; // [esp+0h] [ebp-10h]
  rsize_t v17; // [esp+0h] [ebp-10h]
  unsigned int v18; // [esp+4h] [ebp-Ch]

  result = 0;
  v8 = a2;
  *(_BYTE *)a3 = 0;
  if ( a1 )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a3, a4, v16, v18);
    v9 = *(_DWORD *)(a1 + 16);
    if ( v9 )
    {
      if ( !*(_DWORD *)v9 )
        *(_DWORD *)v9 = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( !*(_DWORD *)(v8 + 44) )
      {
        v10 = (_DWORD *)(v8 + 44);
        *v10++ = *(_DWORD *)v9;
        *v10 = *(_DWORD *)(v9 + 4);
        v10[1] = *(_DWORD *)(v9 + 8);
        v8 = a2;
      }
      v11 = (_DWORD *)(v8 + 56);
      *v11++ = *(_DWORD *)v9;
      *v11 = *(_DWORD *)(v9 + 4);
      v11[1] = *(_DWORD *)(v9 + 8);
      v12 = (struct wil::FailureInfo *)((char *)a3 + strlen((const char *)a3) + 1);
      if ( (int)a4 + (int)a3 - ((int)v12 - 1) > 2 )
      {
        *((_BYTE *)v12 - 1) = 92;
        v13 = v12;
        v14 = (struct wil::details::ThreadFailureCallbackHolder *)(strlen(*(const char **)(v9 + 4)) + 1);
        if ( v14 >= (struct wil::details::ThreadFailureCallbackHolder *)((struct wil::details::ThreadFailureCallbackHolder *)((char *)a4 + (int)a3)
                                                                       - v13) )
          v14 = (struct wil::details::ThreadFailureCallbackHolder *)((struct wil::details::ThreadFailureCallbackHolder *)((char *)a4 + (_DWORD)a3)
                                                                   - v13);
        HIDWORD(v15) = *(_DWORD *)(v9 + 4);
        LODWORD(v15) = (struct wil::details::ThreadFailureCallbackHolder *)((char *)a4 + (_DWORD)a3) - v13;
        _memcpy_s(v13, v15, v14, v17);
        *((_BYTE *)v13 + (_DWORD)v14 - 1) = 0;
      }
      return 1;
    }
  }
  return result;
}
