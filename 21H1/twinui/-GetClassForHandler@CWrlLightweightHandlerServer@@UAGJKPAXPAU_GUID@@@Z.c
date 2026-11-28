/*
 * XREFs of ?GetClassForHandler@CWrlLightweightHandlerServer@@UAGJKPAXPAU_GUID@@@Z @ 0x103D8460
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CWrlLightweightHandlerServer::GetClassForHandler(
        CWrlLightweightHandlerServer *this,
        unsigned int a2,
        void *a3,
        struct _GUID *a4)
{
  int v4; // esi
  int result; // eax

  v4 = (*(int (__thiscall **)(char *))(*((_DWORD *)this - 5) + 52))((char *)this - 20);
  result = 0;
  a4->Data1 = *(_DWORD *)v4;
  v4 += 4;
  *(_DWORD *)&a4->Data2 = *(_DWORD *)v4;
  *(_QWORD *)a4->Data4 = *(_QWORD *)(v4 + 4);
  return result;
}
