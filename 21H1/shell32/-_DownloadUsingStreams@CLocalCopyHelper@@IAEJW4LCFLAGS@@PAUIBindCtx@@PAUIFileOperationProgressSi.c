/*
 * XREFs of ?_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSink@@@Z @ 0x69B34734
 * Callers:
 *     ?Download@CLocalCopyHelper@@UAGJPAUHWND__@@W4LCFLAGS@@PAUIBindCtx@@PAPAG@Z @ 0x69B334E0 (-Download@CLocalCopyHelper@@UAGJPAUHWND__@@W4LCFLAGS@@PAUIBindCtx@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B347CD (-_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B348C5 (-_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x69C3C8DB (-SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE.c)
 */

int __thiscall CLocalCopyHelper::_DownloadUsingStreams(struct _FILETIME *this, int a2, int a3, struct IStream *a4)
{
  int v5; // ecx
  int LocalStream; // esi
  struct IStream *v7; // ecx
  union _ULARGE_INTEGER v9; // [esp-4h] [ebp-30h]
  enum FILE_ERROR_CAUSE_ITEM *v10; // [esp+4h] [ebp-28h]
  IStream *pstm; // [esp+14h] [ebp-18h] BYREF
  IStream *v12[4]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  pstm = 0;
  v13 = 0;
  LocalStream = CLocalCopyHelper::_GetLocalStream((CLocalCopyHelper *)this, 1u, &pstm, this + 5);
  if ( LocalStream >= 0 )
  {
    v12[0] = 0;
    LOBYTE(v13) = 1;
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a2, v5, a3, v12, &this[4]);
    if ( LocalStream >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v12[0]);
      v9.LowPart = 0;
      LocalStream = SHCopyStreamWithProgress2(a4, v7, 0, 0LL, v9, v10);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pstm);
  return LocalStream;
}
