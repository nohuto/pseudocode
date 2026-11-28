/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18014A1D0
 * Callers:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180149950 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_Ebad_array_new_length@std@@UEAAPEAXI@Z @ 0x180149F80 (--_Ebad_array_new_length@std@@UEAAPEAXI@Z.c)
 *     ??_EJsonEventReaderBase@@MEAAPEAXI@Z @ 0x180250D30 (--_EJsonEventReaderBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
