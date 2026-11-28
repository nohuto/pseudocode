/*
 * XREFs of InetStartPoolModule @ 0x1C00F0000
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 */

__int64 InetStartPoolModule()
{
  unsigned int v0; // ebx
  unsigned __int8 *i; // rdi
  __int64 Pool; // rax
  _QWORD *v4; // rdi

  v0 = 0;
  for ( i = (unsigned __int8 *)&InetFsbPool; ; i += 16 )
  {
    Pool = FsbCreatePool(*i, 0LL, *((unsigned int *)i + 1), 0LL);
    *((_QWORD *)i + 1) = Pool;
    if ( !Pool )
      break;
    if ( ++v0 >= 3 )
    {
      InetStartedModules |= 2uLL;
      return 0LL;
    }
  }
  if ( v0 )
  {
    v4 = (_QWORD *)((char *)&unk_1C0201A78 + 16 * v0);
    do
    {
      v4 -= 2;
      FsbDestroyPool(*v4);
      --v0;
    }
    while ( v0 );
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_8e119108e2ec32be74c3b5ec64fb761b_Traceguids);
  }
  return 3221225495LL;
}
