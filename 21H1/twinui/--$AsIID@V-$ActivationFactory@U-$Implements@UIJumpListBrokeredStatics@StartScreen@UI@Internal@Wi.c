/*
 * XREFs of ??$AsIID@V?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x100A79B4
 * Callers:
 *     ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x100AC860 (-QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGKXZ @ 0x100A7A80 (-AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        _DWORD *a2,
        _DWORD *a3)
{
  Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *v3; // esi
  int v4; // edi
  int v5; // eax
  unsigned int (__stdcall *v7)(Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *__hidden); // edi

  v3 = this;
  v4 = 0;
  *a3 = 0;
  if ( (*a2
     || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
     || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
     || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (*a2 != -1350114592
     || a2[1] != *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
     || a2[2] != *(_DWORD *)_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
     || a2[3] != *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
  {
    if ( *a2 == 53
      && a2[1] == *(_DWORD *)&_GUID_00000035_0000_0000_c000_000000000046.Data2
      && a2[2] == *(_DWORD *)_GUID_00000035_0000_0000_c000_000000000046.Data4
      && a2[3] == *(_DWORD *)&_GUID_00000035_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = this;
    }
    else
    {
      if ( *a2 == 1245040904
        && a2[1] == *(_DWORD *)&_GUID_4a35d108_6b22_4d9f_be4f_66f682062751.Data2
        && a2[2] == *(_DWORD *)_GUID_4a35d108_6b22_4d9f_be4f_66f682062751.Data4
        && a2[3] == *(_DWORD *)&_GUID_4a35d108_6b22_4d9f_be4f_66f682062751.Data4[4] )
      {
        v3 = (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)((char *)this + 4);
        v5 = 0;
        *a3 = (char *)this + 4;
      }
      else
      {
        v5 = -2147467262;
        v3 = 0;
      }
      v4 = v5;
      if ( v5 < 0 )
        return v4;
    }
    (*(void (__thiscall **)(_DWORD, Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *))(*(_DWORD *)v3 + 4))(
      *(_DWORD *)(*(_DWORD *)v3 + 4),
      v3);
    return v4;
  }
  *a3 = this;
  v7 = *(unsigned int (__stdcall **)(Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *__hidden))(*(_DWORD *)this + 4);
  if ( v7 == Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::AddRef )
    Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::AddRef(this);
  else
    ((void (__thiscall *)(_DWORD, Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *))v7)(
      *(_DWORD *)(*(_DWORD *)this + 4),
      this);
  return 0;
}
