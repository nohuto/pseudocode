/*
 * XREFs of ?SetInit@CAssocShellElement@@IAEJPBG@Z @ 0x69A6F5B1
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CAssocShellElement::SetInit(CAssocShellElement **this, unsigned __int16 *a2)
{
  char *v2; // esi
  LPVOID *v3; // edi
  int v4; // eax
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]

  v2 = (char *)(this + 8);
  v3 = (LPVOID *)(this + 6);
  if ( this[6] != (CAssocShellElement *)(this + 8) )
    CoTaskMemFree(*v3);
  v4 = StringCchCopyW(64, v2, a2, v7, v8);
  v5 = 0;
  if ( v4 < 0 )
    return _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), 0, (char **)v3);
  if ( !*(_WORD *)v2 )
    v5 = -2147024809;
  *v3 = v2;
  return v5;
}
