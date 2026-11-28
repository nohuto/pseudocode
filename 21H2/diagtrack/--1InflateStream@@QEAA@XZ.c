/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x1800BF9B8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$6 @ 0x1802B921A (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x1802BCBB6 (_Microsoft--Diagnostics--CreateSifActionDef--ParseFromBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::NotifyActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x1802BCBEC (_Microsoft--Diagnostics--NotifyActionDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     inflateEnd @ 0x1800BE5C0 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
