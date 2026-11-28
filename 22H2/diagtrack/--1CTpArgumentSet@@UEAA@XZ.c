/*
 * XREFs of ??1CTpArgumentSet@@UEAA@XZ @ 0x18012E0A4
 * Callers:
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1802B6166 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CTpArgumentSet::~CTpArgumentSet(CTpArgumentSet *this)
{
  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((_QWORD *)this + 1);
}
