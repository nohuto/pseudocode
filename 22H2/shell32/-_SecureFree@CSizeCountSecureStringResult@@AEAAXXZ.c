/*
 * XREFs of ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x1801DE50C
 * Callers:
 *     ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x1801DDDB8 (--1CSizeCountSecureStringResult@@QEAA@XZ.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x1801DDE5C (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1801DEABC (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x1801DEC7C (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSizeCountSecureStringResult::_SecureFree(CSizeCountSecureStringResult *this)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    memset(v1, 0, 2LL * *(unsigned int *)this);
    CoTaskMemFree(*((LPVOID *)this + 1));
  }
  *(_DWORD *)this = 0;
}
