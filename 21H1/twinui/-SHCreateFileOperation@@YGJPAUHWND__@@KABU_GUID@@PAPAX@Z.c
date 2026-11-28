/*
 * XREFs of ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x10338CF2
 * Callers:
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z @ 0x10337E0F (-ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge SHCreateFileOperation@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        HWND a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v7; // edi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  v7 = CoCreateInstance(&CLSID_FileOperation, 0, 3u, &_GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           4,
           a2);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 36))(*(_DWORD *)(*(_DWORD *)ppv + 36), ppv, a1);
      if ( v7 >= 0 )
        v7 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, unsigned int))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
               a4);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
