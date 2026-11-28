/*
 * XREFs of ?_NotifyUserPictureChange@@YGXPBG@Z @ 0x69AD8F92
 * Callers:
 *     _SHSetUserPicturePath@12 @ 0x69AD95A0 (_SHSetUserPicturePath@12.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall _NotifyUserPictureChange(unsigned __int16 *this)
{
  char *v2; // eax
  char *v3; // esi
  unsigned int v4; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v5; // [esp+4h] [ebp-8h]

  v2 = (char *)operator new(0x208u);
  v3 = v2;
  if ( v2 )
    StringCchCopyW(260, v2, this, v4, v5);
  else
    v3 = 0;
  if ( v3 )
  {
    if ( !SHCreateThread(CNotifyUserPictureChangeTask::s_Notify, v3, 0x28u, 0) )
      operator delete(v3);
  }
}
