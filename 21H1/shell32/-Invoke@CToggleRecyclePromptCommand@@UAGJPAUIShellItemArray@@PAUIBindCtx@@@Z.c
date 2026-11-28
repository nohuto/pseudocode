/*
 * XREFs of ?Invoke@CToggleRecyclePromptCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A360
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CToggleRecyclePromptCommand::Invoke(
        CToggleRecyclePromptCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  char v3; // cl
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [esp+4h] [ebp-24h] BYREF

  v3 = *((_BYTE *)this + 8);
  *((_BYTE *)this + 8) = v3 == 0;
  *(_DWORD *)&v5 = *(_DWORD *)&v5 & 0xFFFFFFFB | (v3 != 0 ? 4 : 0);
  SHGetSetSettings(&v5, 0x8000u, 1);
  return 0;
}
