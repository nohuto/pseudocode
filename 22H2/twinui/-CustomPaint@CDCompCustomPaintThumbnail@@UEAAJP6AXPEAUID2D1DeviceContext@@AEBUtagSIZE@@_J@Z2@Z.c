/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800ACEB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(__int64, char *, __int64),
        __int64 a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  char *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-29h] BYREF
  char *v16; // [rsp+38h] [rbp-21h]
  __int64 v17; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+48h] [rbp-11h]
  _QWORD v19[4]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v20; // [rsp+70h] [rbp+17h] BYREF
  float v21; // [rsp+80h] [rbp+27h]
  float v22; // [rsp+84h] [rbp+2Bh]

  v19[1] = -2LL;
  v6 = (_QWORD *)((char *)this - 24);
  v16 = (char *)this - 24;
  if ( this != (CDCompCustomPaintThumbnail *)24 )
    (*(void (__fastcall **)(char *))(*v6 + 8LL))((char *)this - 24);
  v7 = v6[57];
  v19[2] = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v19[3] = &v17;
  v8 = v7;
  v17 = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = v17;
  }
  v18 = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v8 + 24LL))(v8, &GUID_NULL);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v19[0] = 0LL;
  v15 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *, _QWORD *))(**((_QWORD **)this + 71) + 24LL))(
         *((_QWORD *)this + 71),
         0LL,
         &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
         &v15,
         v19);
  if ( v9 >= 0 )
  {
    v20 = _xmm;
    v21 = (float)SLODWORD(v19[0]);
    v22 = (float)SHIDWORD(v19[0]);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 240LL))(v15, &v20);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 376LL))(v15, 0LL);
    a2(v15, (char *)this + 576, a3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v17;
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 0LL);
    v11 = v17;
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
    v14 = v18;
    v11 = v17;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v11 = v17;
    }
  }
  if ( v11 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
