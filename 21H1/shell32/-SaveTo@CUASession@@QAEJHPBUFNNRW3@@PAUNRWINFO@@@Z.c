/*
 * XREFs of ?SaveTo@CUASession@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E58
 * Callers:
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69917EB0 (-s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 */

int __thiscall CUASession::SaveTo(CUASession *this, int a2, const struct FNNRW3 *a3, struct NRWINFO *a4)
{
  int result; // eax
  char *v6; // [esp-10h] [ebp-14h]

  result = 1;
  if ( (*((_BYTE *)this + 1616) & 2) != 0 )
  {
    v6 = (char *)this + 4;
    if ( off_69D41CC4 == CUADBLog::s_Write )
      result = CUADBLog::s_Write(v6, 0x64Cu, a4);
    else
      result = off_69D41CC4(v6, 0x64Cu, a4);
    if ( result >= 0 )
      *((_DWORD *)this + 404) &= ~2u;
  }
  return result;
}
