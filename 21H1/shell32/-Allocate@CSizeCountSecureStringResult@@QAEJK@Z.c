/*
 * XREFs of ?Allocate@CSizeCountSecureStringResult@@QAEJK@Z @ 0x69A1EB3B
 * Callers:
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z @ 0x69A1F7C4 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AAEXXZ @ 0x69A1F15E (-_SecureFree@CSizeCountSecureStringResult@@AAEXXZ.c)
 */

int __thiscall CSizeCountSecureStringResult::Allocate(char **this, char *a2)
{
  int v3; // ecx
  int result; // eax

  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)this);
  result = _AllocStringWorker<CTCoAllocPolicy>(0, (unsigned int)a2, v3, this + 1);
  if ( result >= 0 )
    *this = a2;
  return result;
}
