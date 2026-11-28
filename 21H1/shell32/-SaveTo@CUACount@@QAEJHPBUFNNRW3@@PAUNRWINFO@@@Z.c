/*
 * XREFs of ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z @ 0x69C97829 (-SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69917EB0 (-s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 *     ?s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69C97E60 (-s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 */

int __thiscall CUACount::SaveTo(CUACount *this, int a2, const struct FNNRW3 *a3, struct NRWINFO *a4)
{
  int result; // eax

  result = 1;
  if ( a2 || (*((_BYTE *)this + 76) & 6) != 0 )
  {
    if ( (*((_BYTE *)this + 76) & 4) != 0 && off_69D41CC8 )
    {
      result = off_69D41CC8(this, 0x48u, a4);
      if ( result < 0 )
        return result;
      *((_DWORD *)this + 19) &= ~4u;
    }
    else if ( off_69D41CC4 == CUADBLog::s_Write )
    {
      result = CUADBLog::s_Write(this, 0x48u, a4);
    }
    else
    {
      result = off_69D41CC4(this, 0x48u, a4);
    }
    if ( result >= 0 )
      *((_DWORD *)this + 19) &= ~2u;
  }
  return result;
}
