/*
 * XREFs of ?_GetIconLocationW@CCtrlExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69C562A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z @ 0x69A7E5FE (-CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z.c)
 */

int __userpurge CCtrlExtIconBase::_GetIconLocationW@<eax>(
        CCtrlExtIconBase *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        char a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6,
        unsigned int *a7)
{
  PWSTR v8; // eax
  HICON *v10; // [esp-4h] [ebp-10h]
  unsigned int v11; // [esp+0h] [ebp-Ch]
  int *v12; // [esp+0h] [ebp-Ch]
  int v13; // [esp+8h] [ebp-4h]

  v13 = 1;
  *a4 = 0;
  if ( (a3 & 1) == 0 )
  {
    v8 = StrChrW((PCWSTR)this + 6, 0x2Cu);
    if ( v8 )
    {
      v13 = StringCchCopyNW((unsigned __int16 *)this + 6, ((char *)v8 - (char *)this - 12) >> 1, a2, v11);
      if ( v13 >= 0 )
      {
        *a6 = *((_DWORD *)this + 281);
        *a7 = 2;
        if ( *a6 )
        {
          if ( *a6 > 0 )
            *a6 = 0;
        }
        else if ( *((_DWORD *)this + 280)
               || CPL_FindCPLInfo(
                    *((_BYTE *)this + 1132),
                    (_DWORD *)this + 3,
                    (unsigned __int16 *)this + 560,
                    (struct CPLMODULE **)this + 282,
                    v10,
                    v12) >= 0 )
        {
          *a6 = *((_DWORD *)this + 282);
          *a7 |= 0x18u;
        }
      }
    }
  }
  return v13;
}
