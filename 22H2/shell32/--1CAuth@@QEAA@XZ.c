/*
 * XREFs of ??1CAuth@@QEAA@XZ @ 0x1804E406C
 * Callers:
 *     _SHCheckPathPermissions_::_1_::dtor$0 @ 0x1804E7EF1 (_SHCheckPathPermissions_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAuth::~CAuth(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
    CloseHandle(*this);
}
