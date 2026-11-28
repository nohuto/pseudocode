/*
 * XREFs of _lambda_826ae81a1dc1f8329ce89a785c21cdf2_::operator() @ 0x102C344A
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_826ae81a1dc1f8329ce89a785c21cdf2__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x102C3E60 (Windows--Internal--COperationLambdaVar_0__lambda_826ae81a1dc1f8329ce89a785c21cdf2__W_ea_102C3E60.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UAEPAXI@Z @ 0x102C3650 (--_GCAddToLockScreenOperation@@UAEPAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z @ 0x102C3BB4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 */

int __thiscall lambda_826ae81a1dc1f8329ce89a785c21cdf2_::operator()(char *this, Windows::Internal::CResultBase *a2)
{
  unsigned __int16 **v2; // eax
  unsigned __int16 **v3; // esi
  signed int v4; // edi
  unsigned __int16 *StringRawBuffer; // edx
  unsigned __int16 *v6; // ecx
  char *v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = this;
  v2 = (unsigned __int16 **)operator new(0x14u);
  v3 = v2;
  if ( v2 )
  {
    *v2 = (unsigned __int16 *)&CAddToLockScreenOperation::`vftable';
    v2[1] = 0;
    v2[3] = 0;
    v2[4] = 0;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*((_DWORD *)v9 + 1) + 4), 0);
    v6 = StringRawBuffer;
    v3[3] = *(unsigned __int16 **)v9;
    v9 = (char *)(StringRawBuffer + 1);
    while ( *v6++ )
      ;
    v4 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, ((char *)v6 - v9) >> 1, ((char *)v6 - v9) >> 1, v3 + 4);
    if ( v4 >= 0 )
    {
      v4 = CAddToLockScreenOperation::SetAsAlarm(
             (CAddToLockScreenOperation *)v3,
             (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)&v9);
      if ( v4 >= 0 )
        *((_DWORD *)a2 + 2) = v9;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v3, 1u);
  }
  else
  {
    v4 = -2147024882;
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v4);
}
