/*
 * XREFs of ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x69A1DE71
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x69961A7E (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x69A1DE71 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z.c)
 * Callees:
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x69A1DE71 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z.c)
 *     memcpy_s_0 @ 0x69A1E946 (memcpy_s_0.c)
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
  char *v14; // esi
  char *v15; // edi
  size_t v16; // [esp-4h] [ebp-14h]
  char *v17; // [esp+0h] [ebp-10h]
  unsigned int v18; // [esp+4h] [ebp-Ch]

  result = 0;
  v8 = a2;
  *(_BYTE *)a3 = 0;
  if ( a1 )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a3, a4, v17, v18);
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
        v14 = (char *)((struct wil::details::ThreadFailureCallbackHolder *)((char *)a4 + (_DWORD)a3) - v12);
        v15 = (char *)(strlen(*(const char **)(v9 + 4)) + 1);
        if ( v15 >= v14 )
          v15 = (char *)((struct wil::details::ThreadFailureCallbackHolder *)((char *)a4 + (_DWORD)a3) - v13);
        LODWORD(v16) = v15;
        memcpy_s_0(v13, (int)v14, *(void **)(v9 + 4), v16);
        *((_BYTE *)v13 + (_DWORD)v15 - 1) = 0;
      }
      return 1;
    }
  }
  return result;
}
