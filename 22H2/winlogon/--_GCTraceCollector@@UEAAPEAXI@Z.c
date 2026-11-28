/*
 * XREFs of ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x140085E60
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023D74 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??1CTraceCollector@@UEAA@XZ @ 0x140024118 (--1CTraceCollector@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038668 (--3@YAXPEAX@Z.c)
 */

CTraceCollector *__fastcall CTraceCollector::`scalar deleting destructor'(CTraceCollector *this, char a2)
{
  CTraceCollector::~CTraceCollector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
