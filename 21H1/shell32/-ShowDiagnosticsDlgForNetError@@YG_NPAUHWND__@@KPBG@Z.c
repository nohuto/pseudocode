/*
 * XREFs of ?ShowDiagnosticsDlgForNetError@@YG_NPAUHWND__@@KPBG@Z @ 0x69AD6388
 * Callers:
 *     ?_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z @ 0x69AD650D (-_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathGetComputerName@@YGJPBG0PAGI@Z @ 0x69AD60B1 (-PathGetComputerName@@YGJPBG0PAGI@Z.c)
 */

char __userpurge ShowDiagnosticsDlgForNetError@<al>(
        signed int a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        const WCHAR *a4,
        unsigned int a5,
        const unsigned __int16 *a6)
{
  char v6; // bl
  unsigned int v8; // eax
  unsigned __int16 *v10; // [esp+0h] [ebp-21Ch]
  unsigned int v11; // [esp+4h] [ebp-218h]
  LPVOID ppv; // [esp+14h] [ebp-208h] BYREF
  WCHAR Buffer[256]; // [esp+18h] [ebp-204h] BYREF

  v6 = 0;
  if ( CoCreateInstance(
         &_GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
         0,
         1u,
         &_GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
         &ppv) >= 0 )
  {
    v8 = a1;
    if ( a1 > 0 )
      v8 = (unsigned __int16)a1 | 0x80070000;
    if ( !(*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, const WCHAR *, int))(*(_DWORD *)ppv + 16))(
            *(_DWORD *)(*(_DWORD *)ppv + 16),
            ppv,
            v8,
            a4,
            a3)
      && (PathGetComputerName(a4, Buffer, (unsigned __int16 *)0x100, v10, v11) & 0x80000000) == 0 )
    {
      if ( a1 > 0 )
        a1 = (unsigned __int16)a1 | 0x80070000;
      (*(void (__thiscall **)(_DWORD, LPVOID, int, WCHAR *, const WCHAR *, signed int))(*(_DWORD *)ppv + 12))(
        *(_DWORD *)(*(_DWORD *)ppv + 12),
        ppv,
        a2,
        Buffer,
        a4,
        a1);
      v6 = 1;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
