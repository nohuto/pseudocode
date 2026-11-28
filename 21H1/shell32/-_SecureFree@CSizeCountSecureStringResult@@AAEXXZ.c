/*
 * XREFs of ?_SecureFree@CSizeCountSecureStringResult@@AAEXXZ @ 0x69A1F15E
 * Callers:
 *     ??1CSizeCountSecureStringResult@@QAE@XZ @ 0x69A1EA6E (--1CSizeCountSecureStringResult@@QAE@XZ.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QAEJK@Z @ 0x69A1EB3B (-Allocate@CSizeCountSecureStringResult@@QAEJK@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z @ 0x69A1F690 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z @ 0x69A1F7C4 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSizeCountSecureStringResult::_SecureFree(CSizeCountSecureStringResult *this)
{
  _BYTE *v2; // eax
  int v3; // ecx

  v2 = (_BYTE *)*((_DWORD *)this + 1);
  if ( v2 )
  {
    v3 = 2 * *(_DWORD *)this;
    if ( 2 * *(_DWORD *)this )
    {
      do
      {
        *v2++ = 0;
        --v3;
      }
      while ( v3 );
      v2 = (_BYTE *)*((_DWORD *)this + 1);
    }
    CoTaskMemFree(v2);
  }
  *(_DWORD *)this = 0;
}
