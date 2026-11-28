/*
 * XREFs of ??1CEfsUtil@@QEAA@XZ @ 0x18045C678
 * Callers:
 *     _CFSTransfer::_CheckDecryptionUI_::_1_::dtor$0 @ 0x1804675E2 (_CFSTransfer--_CheckDecryptionUI_--_1_--dtor$0.c)
 *     _CFSTransfer::_CheckEncryptionUI_::_1_::dtor$0 @ 0x1804676FE (_CFSTransfer--_CheckEncryptionUI_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEfsUtil::~CEfsUtil(void **this)
{
  CZeroInitNew::operator delete(this[2], (const struct std::nothrow_t *)1);
}
