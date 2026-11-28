/*
 * XREFs of ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x1804B3630
 * Callers:
 *     ?Release@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x18015BBF0 (-Release@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ @ 0x18015BC00 (-Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x18015BC10 (-Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ @ 0x18015BC20 (-Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804B7F34 (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x1804B0D60 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::Release(CPublishedUsersFilesDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CPublishedUsersFilesDescription::`scalar deleting destructor'(this, 1);
  return v1;
}
