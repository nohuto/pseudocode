/*
 * XREFs of ??_G_Node_endif@std@@UEAAPEAXI@Z @ 0x1800C2E20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

std::_Node_endif *__fastcall std::_Node_endif::`scalar deleting destructor'(std::_Node_endif *this, char a2)
{
  *(_QWORD *)this = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
