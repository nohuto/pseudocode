/*
 * XREFs of ?_DefaultVerbSource@CAssocShellElement@@IAEJPAPAUIQuerySource@@PAPAG@Z @ 0x69A6FCD5
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x698D23D0 (-_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsNeverDefault@CAssocShellElement@@IAEHPAUIQuerySource@@@Z @ 0x69A71196 (-_IsNeverDefault@CAssocShellElement@@IAEHPAUIQuerySource@@@Z.c)
 */

int __thiscall CAssocShellElement::_DefaultVerbSource(
        CAssocShellElement *this,
        struct IQuerySource **a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, const WCHAR *, void **); // ecx
  int v7; // eax
  int v8; // ecx
  CAssocShellElement *v9; // ecx
  int v10; // eax
  char *v11; // esi
  int v12; // edx
  char *v13; // ecx
  __int16 v14; // ax
  CAssocShellElement *v15; // ecx
  struct IQuerySource *v16; // ecx
  int *v18; // [esp-Ch] [ebp-34h]
  struct IQuerySource *v19; // [esp-4h] [ebp-2Ch]
  void *v20; // [esp+10h] [ebp-18h] BYREF
  void *v21; // [esp+14h] [ebp-14h] BYREF
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  struct IQuerySource *v23; // [esp+1Ch] [ebp-Ch] BYREF
  _BYTE v24[4]; // [esp+20h] [ebp-8h] BYREF

  *a2 = 0;
  *a3 = 0;
  v18 = (int *)*((_DWORD *)this + 3);
  pv = this;
  v4 = *v18;
  v20 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, _DWORD, const WCHAR *))(v4 + 28))(
         *(_DWORD *)(v4 + 28),
         v18,
         0,
         L"NoStaticDefaultVerb") >= 0 )
    return -2147024894;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, const WCHAR *, void **))(**((_DWORD **)this + 3) + 40);
  v5 = v6(v6, *((_DWORD *)this + 3), L"shell", &v21);
  if ( v5 < 0 )
    goto LABEL_29;
  v7 = *(_DWORD *)v21;
  v23 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, unsigned __int16 **))(v7 + 16))(
         *(_DWORD *)(v7 + 16),
         v21,
         0,
         0,
         a3);
  if ( v5 < 0 )
    v5 = _AllocStringWorker<CTCoAllocPolicy>(L"open", 4u, v8, (char **)a3);
  else
    v23 = (struct IQuerySource *)1;
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IQuerySource **))(*(_DWORD *)v21 + 40))(
           *(_DWORD *)(*(_DWORD *)v21 + 40),
           v21,
           *a3,
           a2);
    if ( v5 < 0 )
      goto LABEL_12;
    if ( CAssocShellElement::_IsNeverDefault(v9, *a2) )
    {
      v5 = -2147024894;
      SafeRelease<IBrowserProgressSessionProvider>((int *)a2);
    }
    if ( v5 < 0 )
    {
LABEL_12:
      if ( v23 )
      {
        v10 = StrCSpnW(*a3, L" ,");
        v11 = (char *)*a3;
        v12 = v10;
        v13 = (char *)*a3;
        v23 = (struct IQuerySource *)(*a3 + 1);
        do
        {
          v14 = *(_WORD *)v13;
          v13 += 2;
        }
        while ( v14 != (_WORD)v20 );
        if ( v12 != (v13 - (char *)v23) >> 1 )
        {
          *(_WORD *)&v11[2 * v12] = 0;
          v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IQuerySource **))(*(_DWORD *)v21 + 40))(
                 *(_DWORD *)(*(_DWORD *)v21 + 40),
                 v21,
                 *a3,
                 a2);
        }
      }
      else if ( (*(unsigned __int8 (__thiscall **)(LPVOID))(*(_DWORD *)pv + 40))(pv)
             && (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v21 + 36))(
                  *(_DWORD *)(*(_DWORD *)v21 + 36),
                  v21,
                  &v20) >= 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0;
        while ( v5 < 0
             && !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v20 + 12))(
                   *(_DWORD *)(*(_DWORD *)v20 + 12),
                   v20,
                   1,
                   &pv,
                   v24) )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, struct IQuerySource **))(*(_DWORD *)v21 + 40))(
                 *(_DWORD *)(*(_DWORD *)v21 + 40),
                 v21,
                 pv,
                 &v23) >= 0 )
          {
            if ( !CAssocShellElement::_IsNeverDefault(v15, v23) )
            {
              v16 = v23;
              v5 = 0;
              v19 = v23;
              *a2 = v23;
              (*(void (__thiscall **)(_DWORD, struct IQuerySource *))(*(_DWORD *)v16 + 4))(
                *(_DWORD *)(*(_DWORD *)v16 + 4),
                v19);
              *a3 = (unsigned __int16 *)pv;
              pv = 0;
            }
            (*(void (__thiscall **)(_DWORD, struct IQuerySource *))(*(_DWORD *)v23 + 8))(
              *(_DWORD *)(*(_DWORD *)v23 + 8),
              v23);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      }
    }
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  if ( v5 < 0 )
  {
LABEL_29:
    CoTaskMemFree(*a3);
    *a3 = 0;
  }
  return v5;
}
