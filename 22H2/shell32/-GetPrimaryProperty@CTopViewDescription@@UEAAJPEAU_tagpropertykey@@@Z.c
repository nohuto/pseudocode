/*
 * XREFs of ?GetPrimaryProperty@CTopViewDescription@@UEAAJPEAU_tagpropertykey@@@Z @ 0x18022D560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetPrimaryProperty(CTopViewDescription *this, struct _tagpropertykey *a2)
{
  RTL_SRWLOCK *v2; // rsi
  DWORD v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax

  v2 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  a2->fmtid = *(GUID *)((char *)this + 1252);
  v5 = *((_DWORD *)this + 317);
  v6 = 0;
  a2->pid = v5;
  if ( !v5 )
  {
    v7 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v7 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v7 )
      v6 = -2147467259;
  }
  ReleaseSRWLockShared(v2);
  return v6;
}
