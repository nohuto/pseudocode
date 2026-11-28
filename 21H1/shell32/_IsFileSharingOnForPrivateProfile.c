/*
 * XREFs of _IsFileSharingOnForPrivateProfile @ 0x69B8F169
 * Callers:
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z @ 0x69B90D80 (-_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __usercall IsFileSharingOnForPrivateProfile@<al>(int a1@<esi>)
{
  bool v1; // bl
  LPVOID ppv; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( CoCreateInstance(
         &_GUID_1fda955b_61ff_11da_978c_0008744faab7,
         0,
         1u,
         &_GUID_1fda955c_61ff_11da_978c_0008744faab7,
         &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int *, _DWORD, int))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           2,
           1,
           &v4,
           0,
           a1) >= 0 )
      v1 = v4 == 1;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v1;
}
