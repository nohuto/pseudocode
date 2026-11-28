/*
 * XREFs of ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000AC40
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006F40 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AD40 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x18002C260 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18002C2A4 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18002C2E8 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18002C350 (-_ace@StringAce@@YAPEAGPEBG00@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000C1A8 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000D5E2 (memcpy_0.c)
 */

__int64 __fastcall StringBuffer::Append(StringBuffer *this, const unsigned __int16 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // eax
  void *v10; // rax
  void *v11; // rbp
  void *v12; // rcx

  if ( !a2 )
    return 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = *((unsigned int *)this + 2);
  v6 = v4 + 1;
  if ( v6 <= 0x7FFFFFFF - (int)v5 )
  {
    v7 = *((_DWORD *)this + 3);
    if ( v7 <= 0x3FFFFFFF )
    {
      v8 = v5 + v6;
      if ( (unsigned int)v5 + v6 <= v7 )
      {
LABEL_13:
        memcpy_0((void *)(*(_QWORD *)this + 2 * v5), a2, 2LL * v6);
        *((_DWORD *)this + 2) += v6 - 1;
        return 0LL;
      }
      v9 = 2 * v7;
      if ( v8 <= v9 )
        v8 = v9;
      *((_DWORD *)this + 3) = v8;
      v10 = operator new(saturated_mul(v8, 2uLL));
      v11 = v10;
      if ( v10 )
      {
        v12 = *(void **)this;
        if ( *(_QWORD *)this )
        {
          memcpy_0(v10, *(const void **)this, 2LL * *((unsigned int *)this + 2));
          v12 = *(void **)this;
        }
        operator delete(v12);
        v5 = *((unsigned int *)this + 2);
        *(_QWORD *)this = v11;
        goto LABEL_13;
      }
    }
  }
  return 2147942414LL;
}
