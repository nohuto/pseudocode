/*
 * XREFs of ??0ISyncIntegrationManagerPrivate@@QEAA@XZ @ 0x1800D79D0
 * Callers:
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x180015C00 (--0CSyncIntegrationManager@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801D79F0 (--0IPropertyStore@@QEAA@XZ.c)
 */

ISyncIntegrationManagerPrivate *__fastcall ISyncIntegrationManagerPrivate::ISyncIntegrationManagerPrivate(
        ISyncIntegrationManagerPrivate *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &ISyncIntegrationManagerPrivate::`vftable';
  return this;
}
