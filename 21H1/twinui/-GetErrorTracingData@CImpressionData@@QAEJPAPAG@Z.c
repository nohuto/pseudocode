/*
 * XREFs of ?GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z @ 0x10210BFE
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z @ 0x101F9CA0 (-LogHttpError@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z @ 0x101FBD10 (-LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z.c)
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z @ 0x101FD900 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __thiscall CImpressionData::GetErrorTracingData(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v3; // ebx
  int v4; // esi

  *a2 = 0;
  v3 = this + 3;
  AcquireSRWLockShared(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[41].Ptr, a2);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
