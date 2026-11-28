/*
 * XREFs of ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x1802D10EC
 * Callers:
 *     SHSetUserPicturePath @ 0x1802D18D0 (SHSetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _NotifyUserPictureChange(char *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
    StringCchCopyW(v2, 260LL, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    if ( !SHCreateThread(CNotifyUserPictureChangeTask::s_Notify, v3, 0x28u, 0LL) )
      CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)0x208);
  }
}
