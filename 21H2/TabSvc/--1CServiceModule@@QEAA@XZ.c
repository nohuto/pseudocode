/*
 * XREFs of ??1CServiceModule@@QEAA@XZ @ 0x18000BFE4
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18000E0B0 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000C15C (--_V@YAXPEAX@Z.c)
 */

void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  if ( qword_180038FA0 && qword_180038FA0 != &unk_180038F00 )
    operator delete[](qword_180038FA0);
  if ( qword_180038EF0 && qword_180038EF0 != &unk_180038EA0 )
    operator delete[](qword_180038EF0);
  if ( qword_180038E90 )
  {
    if ( qword_180038E90 != &unk_180038E40 )
      operator delete[](qword_180038E90);
  }
}
