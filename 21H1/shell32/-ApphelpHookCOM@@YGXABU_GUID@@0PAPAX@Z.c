/*
 * XREFs of ?ApphelpHookCOM@@YGXABU_GUID@@0PAPAX@Z @ 0x69966882
 * Callers:
 *     ?_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z @ 0x6991D403 (-_CreateFromDllGetClassObject@@YGJP6GJABU_GUID@@0PAPAX@Z0PAUIUnknown@@01@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z @ 0x69935400 (-_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge ApphelpHookCOM(bool *a1@<ecx>, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  ULONG v4; // esi
  void (__thiscall *v6)(_DWORD, unsigned __int16 *, bool *, _DWORD, GUID *, const struct _GUID *); // esi
  unsigned int v7; // [esp+0h] [ebp-218h]
  int *v8; // [esp+4h] [ebp-214h]
  unsigned __int16 v9[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v4 = NtCurrentPeb()->TlsExpansionBitmapBits[6];
  if ( v4 )
    v6 = *(void (__thiscall **)(_DWORD, unsigned __int16 *, bool *, _DWORD, GUID *, const struct _GUID *))(v4 + 4464);
  else
    v6 = 0;
  if ( v6 )
  {
    if ( _GetServerInfo(
           (int)a1,
           (DWORD)L"\\InProcServer32",
           (unsigned int)a2,
           a1,
           v9,
           (const struct _GUID *)a1,
           0,
           v7,
           v8) >= 0 )
      v6(v6, v9, a1, 0, &_GUID_00000001_0000_0000_c000_000000000046, a2);
  }
}
