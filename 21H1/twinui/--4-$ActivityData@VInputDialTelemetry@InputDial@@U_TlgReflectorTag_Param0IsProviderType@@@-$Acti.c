/*
 * XREFs of ??4?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV012@$$QAV012@@Z @ 0x100E9D60
 * Callers:
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x100E9CC5 (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x102A1105 (--4-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x1031BD90 (--4-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x10384432 (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x1039052F (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1039052F.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??4StoredCallContextInfo@details@wil@@QAEAAV012@$$QAV012@@Z @ 0x100E9F93 (--4StoredCallContextInfo@details@wil@@QAEAAV012@$$QAV012@@Z.c)
 */

char *__thiscall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::operator=(
        char *this,
        int a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  this[4] = *(_BYTE *)(a2 + 4);
  *((_DWORD *)this + 2) = *(_DWORD *)(a2 + 8);
  *((_DWORD *)this + 3) = *(_DWORD *)(a2 + 12);
  *((_DWORD *)this + 4) = *(_DWORD *)(a2 + 16);
  *((_DWORD *)this + 5) = *(_DWORD *)(a2 + 20);
  *((_DWORD *)this + 6) = *(_DWORD *)(a2 + 24);
  *((_DWORD *)this + 7) = *(_DWORD *)(a2 + 28);
  *((_DWORD *)this + 8) = *(_DWORD *)(a2 + 32);
  *((_DWORD *)this + 9) = *(_DWORD *)(a2 + 36);
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 4) = 0;
  wil::details::StoredCallContextInfo::operator=(a2 + 40);
  *((_DWORD *)this + 15) = *(_DWORD *)(a2 + 60);
  qmemcpy(this + 64, (const void *)(a2 + 64), 0x50u);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 36);
  *((_DWORD *)this + 36) = *(_DWORD *)(a2 + 144);
  *((_DWORD *)this + 37) = *(_DWORD *)(a2 + 148);
  *(_DWORD *)(a2 + 144) = 0;
  *(_DWORD *)(a2 + 148) = 0;
  *((_DWORD *)this + 14) = *(_DWORD *)(a2 + 56);
  return this;
}
