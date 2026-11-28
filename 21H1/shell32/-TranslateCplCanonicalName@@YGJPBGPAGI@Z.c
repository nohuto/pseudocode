/*
 * XREFs of ?TranslateCplCanonicalName@@YGJPBGPAGI@Z @ 0x69CF1906
 * Callers:
 *     ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF (-Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

HRESULT __userpurge TranslateCplCanonicalName@<eax>(
        char *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        int a3@<esi>,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  HRESULT v7; // edi
  unsigned int v9; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-Ch]
  LPVOID ppv; // [esp+8h] [ebp-8h] BYREF
  unsigned __int16 *v12; // [esp+Ch] [ebp-4h]

  v12 = a2;
  v7 = CoCreateInstance(&CLSID_OpenControlPanel, 0, 1u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, char *, int, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           v12,
           a1,
           260,
           a3);
    if ( v7 < 0 )
      v7 = StringCchCopyW(260, a1, v12, v9, v10);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
