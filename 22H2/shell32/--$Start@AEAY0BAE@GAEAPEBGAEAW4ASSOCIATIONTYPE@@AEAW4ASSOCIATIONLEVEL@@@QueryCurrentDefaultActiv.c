/*
 * XREFs of ??$Start@AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@QueryCurrentDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@Z @ 0x180127CDC
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180089A10 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BFD40 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x180128FB0 (-StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASS.c)
 */

OpenWithTelemetry::QueryCurrentDefaultActivity *__fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::Start<unsigned short (&)[260],unsigned short const * &,enum ASSOCIATIONTYPE &,enum ASSOCIATIONLEVEL &>(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this,
        __int64 a2,
        const unsigned __int16 **a3,
        enum ASSOCIATIONTYPE *a4,
        enum ASSOCIATIONLEVEL *a5)
{
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"QueryCurrentDefaultActivity");
  *(_QWORD *)this = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
    this,
    (const unsigned __int16 *)*(unsigned int *)a5,
    *a3,
    *a4,
    *a5);
  return this;
}
