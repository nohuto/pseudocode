/*
 * XREFs of ?GetMode@CDummyUnknown@@UAGJPAW4FOLDER_ENUM_MODE@@@Z @ 0x100D0CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::GetMode(CDummyUnknown *this, enum FOLDER_ENUM_MODE *a2)
{
  *a2 = *((enum FOLDER_ENUM_MODE *)this + 7);
  return 0;
}
