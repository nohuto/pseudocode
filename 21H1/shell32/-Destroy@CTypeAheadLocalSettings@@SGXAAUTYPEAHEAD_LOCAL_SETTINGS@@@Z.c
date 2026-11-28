/*
 * XREFs of ?Destroy@CTypeAheadLocalSettings@@SGXAAUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC100E
 * Callers:
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QAEXXZ @ 0x69CA8AED (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QAEXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CTypeAheadLocalSettings::Destroy(int this)
{
  unsigned int v2; // esi
  unsigned int i; // ebx
  _DWORD *v4; // edi

  CoTaskMemFree(*(LPVOID *)this);
  v2 = 0;
  for ( i = 0; i < *(_DWORD *)(this + 4); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_DWORD *)(this + 8) + 4 * i));
  CoTaskMemFree(*(LPVOID *)(this + 8));
  if ( *(_DWORD *)(this + 12) )
  {
    do
      SafeRelease<IUnknown>((ElementWrapper **)(*(_DWORD *)(this + 16) + 4 * v2++));
    while ( v2 < *(_DWORD *)(this + 12) );
  }
  CoTaskMemFree(*(LPVOID *)(this + 16));
  *(_DWORD *)this = 0;
  v4 = (_DWORD *)(this + 4);
  *v4++ = 0;
  *v4++ = 0;
  *v4 = 0;
  v4[1] = 0;
}
