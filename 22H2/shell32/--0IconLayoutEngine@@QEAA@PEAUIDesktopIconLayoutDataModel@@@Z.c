/*
 * XREFs of ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x18003630C
 * Callers:
 *     ??0CListViewHost@@QEAA@XZ @ 0x18003616C (--0CListViewHost@@QEAA@XZ.c)
 * Callees:
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180037038 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 */

IconLayoutEngine *__fastcall IconLayoutEngine::IconLayoutEngine(
        IconLayoutEngine *this,
        struct IDesktopIconLayoutDataModel *a2)
{
  char *v3; // rbx

  *(_QWORD *)this = 0LL;
  v3 = (char *)this + 24;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = &DesktopIconLayoutDataModel::`vftable';
  *((_QWORD *)this + 5) = &DesktopDictionary::`vftable';
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 7) = &IconNameTable::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 72) = 0;
  *((_BYTE *)this + 146) = 1;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 16) = (char *)this + 24;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_BYTE *)this + 244) = 0;
  *((_QWORD *)this + 31) = 0LL;
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((IconLayoutEngine *)((char *)this + 256));
  *((_QWORD *)this + 2) = v3;
  return this;
}
