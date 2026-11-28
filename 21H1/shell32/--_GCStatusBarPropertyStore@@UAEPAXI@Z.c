/*
 * XREFs of ??_GCStatusBarPropertyStore@@UAEPAXI@Z @ 0x698C5510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarPropertyStore@@UAE@XZ @ 0x698C5534 (--1CStatusBarPropertyStore@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CStatusBarPropertyStore *__thiscall CStatusBarPropertyStore::`scalar deleting destructor'(
        CStatusBarPropertyStore *this,
        char a2)
{
  CStatusBarPropertyStore::~CStatusBarPropertyStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x34);
  return this;
}
