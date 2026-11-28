/*
 * XREFs of ?_InitMembers@CExecuteItem@@AAEXXZ @ 0x69D027DC
 * Callers:
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x69D02114 (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  size_t v2; // [esp-4h] [ebp-Ch]

  LODWORD(v2) = 64;
  memset(this, 0, v2);
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_BYTE *)this + 148) = 0;
  *(_DWORD *)this = 64;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
}
