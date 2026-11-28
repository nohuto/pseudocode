/*
 * XREFs of ??_GCProtocolActivatedEventArgs@@EAEPAXI@Z @ 0x101A5C02
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GEA@AEPAXI@Z @ 0x10154AE0 (--_ECProtocolActivatedEventArgs@@GEA@AEPAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GNA@AEPAXI@Z @ 0x10154AF0 (--_ECProtocolActivatedEventArgs@@GNA@AEPAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EAE@XZ @ 0x101A5972 (--1CProtocolActivatedEventArgs@@EAE@XZ.c)
 */

CProtocolActivatedEventArgs *__thiscall CProtocolActivatedEventArgs::`scalar deleting destructor'(
        CProtocolActivatedEventArgs *this,
        char a2)
{
  CProtocolActivatedEventArgs::~CProtocolActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
