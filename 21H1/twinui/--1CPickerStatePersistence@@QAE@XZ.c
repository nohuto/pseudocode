/*
 * XREFs of ??1CPickerStatePersistence@@QAE@XZ @ 0x10322EDF
 * Callers:
 *     ??0CPickerController@@QAE@XZ @ 0x1032EAE6 (--0CPickerController@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CPickerStatePersistence::~CPickerStatePersistence(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
