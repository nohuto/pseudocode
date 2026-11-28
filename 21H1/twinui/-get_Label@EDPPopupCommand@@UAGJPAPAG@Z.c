/*
 * XREFs of ?get_Label@EDPPopupCommand@@UAGJPAPAG@Z @ 0x10356860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall EDPPopupCommand::get_Label(EDPPopupCommand *this, unsigned __int16 **a2)
{
  unsigned int v3; // kr00_4
  void *v4; // [esp+0h] [ebp-8Ch]
  unsigned int v5; // [esp+4h] [ebp-88h]
  WCHAR Buffer[64]; // [esp+8h] [ebp-84h] BYREF
  int retaddr; // [esp+90h] [ebp+4h]

  *a2 = 0;
  if ( LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 3), Buffer, 64) <= 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v4,
             v5,
             *(const char **)Buffer);
  v3 = wcslen((const unsigned __int16 *)Buffer);
  return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)Buffer, v3, v3, a2);
}
