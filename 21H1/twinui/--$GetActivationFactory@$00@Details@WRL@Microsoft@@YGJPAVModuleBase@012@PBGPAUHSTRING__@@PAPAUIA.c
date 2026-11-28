/*
 * XREFs of ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGPAUHSTRING__@@PAPAUIActivationFactory@@@Z @ 0x100A4432
 * Callers:
 *     _DllGetActivationFactory@8 @ 0x100AE6F0 (_DllGetActivationFactory@8.c)
 * Callees:
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4630 (-GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUIUnknown@@@Z @ 0x100A4648 (-GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUI.c)
 *     ?InternalGetRuntimeClassNameStatic@CContactManagerBroker@@SGPBGXZ @ 0x100A4A00 (-InternalGetRuntimeClassNameStatic@CContactManagerBroker@@SGPBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@ContactCardExperienceContractRedirector@@SGPBGXZ @ 0x100A4A10 (-InternalGetRuntimeClassNameStatic@ContactCardExperienceContractRedirector@@SGPBGXZ.c)
 *     ?InternalGetRuntimeClassName@DesktopContactCardExperience@@SGPBGXZ @ 0x100A4A20 (-InternalGetRuntimeClassName@DesktopContactCardExperience@@SGPBGXZ.c)
 *     ?InternalGetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@SGPBGXZ @ 0x100A4A30 (-InternalGetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@SGPBGXZ.c)
 *     ?InternalGetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@SGPBGXZ @ 0x100A4A40 (-InternalGetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@SGPBGXZ.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4A60 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall Microsoft::WRL::Details::GetActivationFactory<1>(
        Microsoft::WRL::Details::ModuleBase *this,
        HSTRING string,
        unsigned int *a3)
{
  PCWSTR StringRawBuffer; // eax
  int v5; // esi
  const struct Microsoft::WRL::Details::CreatorMap **(__stdcall *v6)(Microsoft::WRL::Details::ModuleBase *__hidden); // edi
  const struct Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // eax
  struct Microsoft::WRL::Details::ModuleBase **v8; // edi
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // eax
  bool v10; // cf
  unsigned __int16 v11; // dx
  const unsigned __int16 *v12; // ecx
  const unsigned __int16 *RuntimeClassNameStatic; // eax
  int v14; // eax
  const unsigned __int16 *(__stdcall *v15)(); // esi
  int v17; // esi
  const struct _GUID *v18; // [esp+0h] [ebp-4Ch]
  const struct Microsoft::WRL::Details::CreatorMap *v19; // [esp+4h] [ebp-48h]
  struct IUnknown **v20; // [esp+8h] [ebp-44h]
  BOOL hasEmbedNull; // [esp+14h] [ebp-38h] BYREF
  const struct Microsoft::WRL::Details::CreatorMap **v22; // [esp+18h] [ebp-34h]
  int v23; // [esp+1Ch] [ebp-30h]
  _BYTE v24[40]; // [esp+20h] [ebp-2Ch] BYREF

  *a3 = 0;
  if ( WindowsIsStringEmpty(string) || WindowsStringHasEmbeddedNull(string, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    qmemcpy(v24, L"activatibleClassId", 0x26u);
    v17 = -2147024809;
    RoOriginateErrorW(-2147024809, 18, v24);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    v5 = *(_DWORD *)this;
    v23 = (int)StringRawBuffer;
    v6 = *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v5 + 20);
    if ( v6 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    {
      MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(this);
    }
    else
    {
      MidEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((int (__thiscall *)(_DWORD, Microsoft::WRL::Details::ModuleBase *))v6)(
                                                                               *(_DWORD *)(v5 + 20),
                                                                               this);
      v5 = *(_DWORD *)this;
    }
    v8 = MidEntryPointer + 1;
    if ( *(const struct Microsoft::WRL::Details::CreatorMap **(__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v5 + 24) == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
      LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(this);
    else
      LastEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)(*(int (__thiscall **)(_DWORD, Microsoft::WRL::Details::ModuleBase *))(v5 + 24))(
                                                                                *(_DWORD *)(v5 + 24),
                                                                                this);
    v22 = LastEntryPointer;
    while ( v8 < LastEntryPointer )
    {
      if ( *v8 )
      {
        v15 = (const unsigned __int16 *(__stdcall *)())*((_DWORD *)*v8 + 1);
        if ( v15 == ContactCardExperienceContractRedirector::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = ContactCardExperienceContractRedirector::InternalGetRuntimeClassNameStatic();
        }
        else if ( v15 == CContactManagerBroker::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = CContactManagerBroker::InternalGetRuntimeClassNameStatic();
        }
        else if ( v15 == Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName )
        {
          RuntimeClassNameStatic = Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName();
        }
        else if ( v15 == DesktopContactCardExperience::InternalGetRuntimeClassName )
        {
          RuntimeClassNameStatic = DesktopContactCardExperience::InternalGetRuntimeClassName();
        }
        else if ( v15 == Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::InternalGetRuntimeClassName )
        {
          RuntimeClassNameStatic = Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::InternalGetRuntimeClassName();
        }
        else
        {
          RuntimeClassNameStatic = (const unsigned __int16 *)((int (__thiscall *)(_DWORD))v15)(*((_DWORD *)*v8 + 1));
        }
        v12 = (const unsigned __int16 *)v23;
        while ( 1 )
        {
          v10 = *v12 < *RuntimeClassNameStatic;
          if ( *v12 != *RuntimeClassNameStatic )
            break;
          if ( !*v12 )
            goto LABEL_13;
          v11 = v12[1];
          v10 = v11 < RuntimeClassNameStatic[1];
          if ( v11 != RuntimeClassNameStatic[1] )
            break;
          v12 += 2;
          RuntimeClassNameStatic += 2;
          if ( !v11 )
          {
LABEL_13:
            v14 = 0;
            goto LABEL_14;
          }
        }
        v14 = v10 ? -1 : 1;
LABEL_14:
        if ( !v14 )
        {
          v23 = 1;
          return Microsoft::WRL::Details::GetCacheEntry(
                   (Microsoft::WRL::Details *)&_GUID_00000035_0000_0000_c000_000000000046,
                   *v8,
                   a3,
                   v18,
                   v19,
                   v20);
        }
        LastEntryPointer = v22;
      }
      ++v8;
    }
    v17 = -2147221231;
    RoOriginateError(-2147221231, string);
  }
  return v17;
}
