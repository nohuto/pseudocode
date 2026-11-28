/*
 * XREFs of ?OnEvent@ShellItemLink@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C2E270
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?GetShellExec@ShellItemLink@@QAE_NXZ @ 0x69C2DF87 (-GetShellExec@ShellItemLink@@QAE_NXZ.c)
 *     ?_IShellItem_ExecuteAsync@@YGJPAUIShellItem@@PBG@Z @ 0x69C2EED3 (-_IShellItem_ExecuteAsync@@YGJPAUIShellItem@@PBG@Z.c)
 */

void __thiscall ShellItemLink::OnEvent(ShellItemLink *this, struct DirectUI::Event *a2)
{
  struct IShellItem *v3; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v4; // [esp+4h] [ebp-8h]
  int (__stdcall *v5)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( !*((_DWORD *)a2 + 3) )
  {
    v5 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v5) )
    {
      if ( ShellItemLink::GetShellExec(this) )
      {
        _IShellItem_ExecuteAsync(v3, v4);
        *((_BYTE *)a2 + 8) = 1;
      }
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
