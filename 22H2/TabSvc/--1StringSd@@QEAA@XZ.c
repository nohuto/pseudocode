/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x18002C100
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$1 @ 0x18000DB70 (_CPenSession--Initialize_--_1_--dtor$1.c)
 *     _CPenSession::Initialize_::_1_::dtor$5 @ 0x18000DBD0 (_CPenSession--Initialize_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$9 @ 0x18000DBF0 (_CPenSession--Initialize_--_1_--dtor$9.c)
 *     _CPenSession::Initialize_::_1_::dtor$12 @ 0x18000DC10 (_CPenSession--Initialize_--_1_--dtor$12.c)
 *     _CPenSession::Initialize_::_1_::dtor$16 @ 0x18000DC30 (_CPenSession--Initialize_--_1_--dtor$16.c)
 *     _CPenSession::Initialize_::_1_::dtor$20 @ 0x18000DC50 (_CPenSession--Initialize_--_1_--dtor$20.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x18000DC70 (_CPenSession--Initialize_--_1_--dtor$24.c)
 *     _CPenSession::Initialize_::_1_::dtor$109 @ 0x18000DC90 (_CPenSession--Initialize_--_1_--dtor$109.c)
 *     _CPenSession::Initialize_::_1_::dtor$105 @ 0x18000DCB0 (_CPenSession--Initialize_--_1_--dtor$105.c)
 *     _CPenSession::Initialize_::_1_::dtor$108 @ 0x18000DCD0 (_CPenSession--Initialize_--_1_--dtor$108.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x18001A22A (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x18002C1ED (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::_ace_::_1_::dtor$0 @ 0x18002C448 (_StringAce--_ace_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
