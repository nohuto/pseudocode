/*
 * XREFs of ??_GCMarshalStream@CMarshaledInterface@@UAEPAXI@Z @ 0x1019DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMarshalStream@CMarshaledInterface@@UAE@XZ @ 0x1019DA1A (--1CMarshalStream@CMarshaledInterface@@UAE@XZ.c)
 */

CMarshaledInterface::CMarshalStream *__thiscall CMarshaledInterface::CMarshalStream::`scalar deleting destructor'(
        CMarshaledInterface::CMarshalStream *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream::~CMarshalStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
