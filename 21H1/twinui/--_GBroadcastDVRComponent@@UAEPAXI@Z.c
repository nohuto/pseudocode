/*
 * XREFs of ??_GBroadcastDVRComponent@@UAEPAXI@Z @ 0x101D8CA8
 * Callers:
 *     ??_EBroadcastDVRComponent@@WBM@AEPAXI@Z @ 0x10157A00 (--_EBroadcastDVRComponent@@WBM@AEPAXI@Z.c)
 * Callees:
 *     ??1BroadcastDVRComponent@@UAE@XZ @ 0x101D8535 (--1BroadcastDVRComponent@@UAE@XZ.c)
 */

BroadcastDVRComponent *__thiscall BroadcastDVRComponent::`scalar deleting destructor'(
        BroadcastDVRComponent *this,
        char a2)
{
  BroadcastDVRComponent::~BroadcastDVRComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
