/*
 * XREFs of ?_GetCandidates@CLinguisticAlternativeGenerator@@AAEJPBGPAPAUITfCandidateList@@@Z @ 0x69BDD23F
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CLinguisticAlternativeGenerator::_GetCandidates(
        CLinguisticAlternativeGenerator *this,
        OLECHAR *psz,
        struct ITfCandidateList **a3)
{
  int v4; // ebx
  OLECHAR *v5; // esi
  BSTR v6; // eax
  OLECHAR *v7; // edi
  int (__thiscall *v8)(_DWORD, _DWORD, OLECHAR *, BSTR, struct ITfCandidateList **); // ecx

  *a3 = 0;
  if ( !*((_DWORD *)this + 11) )
    return -2147467259;
  v5 = SysAllocString(psz);
  if ( v5 )
  {
    v6 = SysAllocString(&pszSubIdList);
    v7 = v6;
    if ( v6 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, OLECHAR *, BSTR, struct ITfCandidateList **))(**((_DWORD **)this + 11)
                                                                                             + 16);
      v4 = v8(v8, *((_DWORD *)this + 11), v5, v6, a3);
      if ( v4 >= 0 && !*a3 )
        v4 = -2147319765;
    }
    else
    {
      v4 = -2147024882;
    }
    SysFreeString(v7);
  }
  else
  {
    v4 = -2147024882;
  }
  SysFreeString(v5);
  return v4;
}
