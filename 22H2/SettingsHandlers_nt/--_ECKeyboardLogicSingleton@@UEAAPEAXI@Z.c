/*
 * XREFs of ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1800B9930
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800B996C (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::`vector deleting destructor'(
        CKeyboardLogicSingleton *this,
        char a2)
{
  CKeyboardLogicSingleton::~CKeyboardLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
