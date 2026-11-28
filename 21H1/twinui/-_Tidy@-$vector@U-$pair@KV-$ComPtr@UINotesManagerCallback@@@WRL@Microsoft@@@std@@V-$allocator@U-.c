/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXXZ @ 0x102FAF08
 * Callers:
 *     ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAE@XZ @ 0x102DDA25 (--1-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 *     ??1NotesManager@@UAE@XZ @ 0x102DEA69 (--1NotesManager@@UAE@XZ.c)
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E0133 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AAEJXZ @ 0x102F626F (-_NotifyNotesAppClosing@NotesManager@@AAEJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AAEJIPAE@Z @ 0x102F6325 (-_NotifyNotesThumbnailChange@NotesManager@@AAEJIPAE@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AAEJPAH@Z @ 0x102F63F3 (-_NotifyRequestFocusChange@NotesManager@@AAEJPAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(
        _DWORD *this)
{
  _DWORD *v2; // edi
  _DWORD *v3; // eax
  int v4; // ecx
  _DWORD *v5; // [esp+8h] [ebp-4h]

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    v3 = (_DWORD *)this[1];
    v5 = v3;
    if ( v2 != v3 )
    {
      do
      {
        v4 = v2[1];
        if ( v4 )
        {
          v2[1] = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
          v3 = v5;
        }
        v2 += 2;
      }
      while ( v2 != v3 );
      v2 = (_DWORD *)*this;
    }
    operator delete(v2);
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
}
