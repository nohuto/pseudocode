/*
 * XREFs of ?Update@CThumbnailControlHost@@QAEJXZ @ 0x69BE930A
 * Callers:
 *     ?OnNewImageAvailable@CThumbnailControlCallback@@UAGJXZ @ 0x69BE9180 (-OnNewImageAvailable@CThumbnailControlCallback@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailControlHost::Update(CThumbnailControlHost *this)
{
  int v2; // ecx
  int v3; // esi
  struct HGADGET__ *DisplayNode; // eax
  _DWORD v6[4]; // [esp+10h] [ebp-38h] BYREF
  unsigned int v7[4]; // [esp+20h] [ebp-28h] BYREF
  DirectUI::Element *v8; // [esp+30h] [ebp-18h]
  unsigned int v9[4]; // [esp+34h] [ebp-14h] BYREF
  int v10; // [esp+44h] [ebp-4h]

  v2 = *((_DWORD *)this + 33);
  v7[2] = *((_DWORD *)this + 35);
  v7[3] = *((_DWORD *)this + 36);
  v7[0] = 0;
  v7[1] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, _DWORD *))(*(_DWORD *)v2 + 28))(
         *(_DWORD *)(*(_DWORD *)v2 + 28),
         v2,
         v7,
         v6);
  if ( v3 >= 0 )
  {
    *((_DWORD *)this + 37) = 1;
    v8 = this;
    v9[0] = 0;
    DirectUI::Element::StartDefer(this, v9);
    v10 = 0;
    DirectUI::Element::SetWidth(this, v6[2] - v6[0]);
    DirectUI::Element::SetHeight(this, v6[3] - v6[1]);
    if ( v9[0] )
    {
      DirectUI::Element::EndDefer(v8, v9[0]);
      v9[0] = 0;
    }
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
    *((_DWORD *)this + 37) = 0;
    v10 = 1;
    if ( v9[0] )
      DirectUI::Element::EndDefer(v8, v9[0]);
  }
  return v3;
}
