/*
 * XREFs of ?get_Label@CAppCrusherPopupCommand@@UAGJPAPAG@Z @ 0x101B4050
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CAppCrusherPopupCommand::get_Label(CAppCrusherPopupCommand *this, unsigned __int16 **a2)
{
  unsigned int v3; // kr00_4
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 3), Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  v3 = wcslen((const unsigned __int16 *)Buffer);
  return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)Buffer, v3, v3, a2);
}
