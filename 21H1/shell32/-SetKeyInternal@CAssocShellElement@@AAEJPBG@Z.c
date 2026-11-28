/*
 * XREFs of ?SetKeyInternal@CAssocShellElement@@AAEJPBG@Z @ 0x69927C17
 * Callers:
 *     ?SetKey@CAssocShellElement@@UAGJPBG@Z @ 0x698FDE30 (-SetKey@CAssocShellElement@@UAGJPBG@Z.c)
 *     ?SetString@CAssocShellElement@@UAGJPBG@Z @ 0x69927C00 (-SetString@CAssocShellElement@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_InitSource@CAssocProgidElement@@MAEJXZ @ 0x69927CC0 (-_InitSource@CAssocProgidElement@@MAEJXZ.c)
 */

int __thiscall CAssocShellElement::SetKeyInternal(CAssocShellElement *this, char *a2)
{
  int v3; // edx
  char *v4; // ebx
  _WORD *v5; // ecx
  __int16 v6; // ax
  int result; // eax
  int (__thiscall *v8)(CAssocProgidElement *__hidden); // esi
  unsigned int v9; // kr00_4

  v3 = 64;
  v4 = (char *)this + 32;
  v5 = (_WORD *)((char *)this + 32);
  do
  {
    if ( v3 == -2147483582 )
      break;
    v6 = *(_WORD *)((char *)v5 + a2 - v4);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v3;
  }
  while ( v3 );
  if ( !v3 )
    --v5;
  result = 0;
  *v5 = 0;
  if ( v3 )
  {
    if ( !*(_WORD *)v4 )
      result = -2147024809;
    *((_DWORD *)this + 6) = v4;
  }
  else
  {
    v9 = wcslen((const unsigned __int16 *)a2);
    result = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)a2, v9, v9, (char **)this + 6);
  }
  if ( result >= 0 )
  {
    if ( *((_DWORD *)this + 3) )
    {
      return 0;
    }
    else
    {
      v8 = *(int (__thiscall **)(CAssocProgidElement *__hidden))(*(_DWORD *)this + 44);
      if ( v8 == CAssocProgidElement::_InitSource )
        result = CAssocProgidElement::_InitSource(this);
      else
        result = v8(this);
      if ( result == -2147024894 )
        return -2147023741;
    }
  }
  return result;
}
