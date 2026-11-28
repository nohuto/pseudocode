/*
 * XREFs of ?get_Label@CWakeUIPopupCommand@@UAGJPAPAG@Z @ 0x69C430E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CWakeUIPopupCommand::get_Label(CWakeUIPopupCommand *this, unsigned __int16 **a2)
{
  unsigned int v3; // kr00_4
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 3), Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  v3 = wcslen(Buffer);
  return _AllocStringWorker<CTCoAllocPolicy>(Buffer, v3, v3, (char **)a2);
}
